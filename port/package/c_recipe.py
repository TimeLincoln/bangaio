"""c_recipe.py make | write DIR: the C of src/ and sdk/ as a recipe without it, and the C again from the recipe and the disc's executable.

make   reads src/ and sdk/ and writes port/package/recipe.json: each file with its functions taken out (what stays is the generator's
       declarations and the few helpers written by hand), how the generator (tools/5-generated/gen_equiv) is asked for each function, the
       lines in which ours differs from what it answers, and the file's SHA-1.
write  asks the generator for every function again, from asm/ (split from the disc's executable), and writes the files under DIR. Each
       must have its SHA-1: what is compiled is the C this repo proved, or nothing.

Run from a folder that holds functions.txt, 1ST_READ.BIN, BASE, asm/ and tools/. Prints "step N M" lines as it goes."""
import difflib, glob, hashlib, json, multiprocessing, os, re, sys, tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
RECIPE = os.path.join(HERE, 'recipe.json')
DEFINITION = re.compile(r'^[A-Za-z_][\w \t\*]*?\b(\w+)\s*\([^;{]*\)\s*\{.*?^\}', re.M | re.S)
ARITY = os.path.join('state', 'arity_scan.json')      # how many arguments each function takes, as the generator found them
HEADS = os.path.join('src', 'heads.c')
MARK = '\x01%s\x01'


def generator():
    sys.path[:0] = ['tools', 'tools/5-generated/gen_equiv']
    sys.argv = sys.argv[:1]                      # the generator's modules read it
    import toolpath  # noqa: F401
    import gen_core, gen_drv, gen_pipe
    return gen_core, gen_drv, gen_pipe


def head(name, text):
    """a function's first line and, for a body, the parameters it uses: what the generator reads of a callee's C"""
    first, body = text.split('{', 1)
    used = [p for p in re.findall(r'(\w+)\s*(?:\[[^\]]*\])?\s*(?=[,)])', first[first.index('('):]) if p != 'void' and re.search(r'\b%s\b' % p, body)]
    return first.rstrip() + '\n{\n' + ''.join('    %s;\n' % p for p in used) + '}\n'


def lay_out(recipe):
    """what the generator reads besides the executable, in the working folder; gone again with cleared()"""
    for path, text in ((ARITY, json.dumps(recipe['arity'])), (HEADS, '\n'.join(recipe['heads']))):
        os.makedirs(os.path.dirname(path), exist_ok=True)
        open(path, 'w').write(text)


def ask(name, kind, passing):
    """the generator's text of one function: only the function, as it writes it"""
    _, gen_drv, _ = generator.modules
    text, _c = gen_drv.build(name, kind, passing)
    m = next((m for m in DEFINITION.finditer(text) if m[1] == name), None)
    return m and m[0]


def edits(a, b):
    """[[first line, lines taken out, the lines put in]] that make b of a, last first"""
    a, b = a.split('\n'), b.split('\n')
    return [[i, k - i, b[j:l]] for tag, i, k, j, l in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes() if tag != 'equal'][::-1]


def edited(text, changes):
    lines = text.split('\n')
    for first, count, new in changes:
        lines[first:first + count] = new
    return '\n'.join(lines)


def _choose(job):
    name, ours = job
    gen_core, _, gen_pipe = generator.modules
    best = None
    for passing in (False, True):
        try:
            kinds = gen_pipe.variants(name, passing)
        except gen_core.Skip:
            continue
        for kind in kinds:
            text = ask(name, kind, passing)
            if text is None:
                continue
            e = edits(text, ours)
            if best is None or len(json.dumps(e)) < len(json.dumps(best[2])):
                best = [kind, passing, e]
        break
    return name, best


def _write(job):
    name, (kind, passing, changes) = job
    return name, edited(ask(name, kind, passing), changes)


def _start():
    generator.modules = generator()


def pooled(fn, jobs, spans):
    """fn over the jobs in worker processes, the largest functions first"""
    workers = max(1, (os.cpu_count() or 2))
    done = {}
    way = 'fork' if 'fork' in multiprocessing.get_all_start_methods() else 'spawn'         # Windows: each worker loads the generator itself
    with multiprocessing.get_context(way).Pool(workers, _start if way == 'spawn' else None) as pool:
        for name, r in pool.imap_unordered(fn, sorted(jobs, key=lambda j: -spans[j[0]][1])):
            done[name] = r
            if len(done) % 25 == 0 or len(done) == len(jobs):
                print('step', len(done), len(jobs), flush=True)
    return done


def main():
    if sys.argv[1:2] not in (['make'], ['write']) or len(sys.argv) != (2 if sys.argv[1] == 'make' else 3):
        sys.exit(__doc__)
    making, out = sys.argv[1] == 'make', os.path.abspath(sys.argv[-1])
    if making:
        files, ours, types = {}, {}, {}
        for path in sorted(glob.glob('src/*.c') + glob.glob('sdk/**/*.c', recursive=True)):
            text = open(path, newline='').read()
            listed = {l.split()[3] for l in open('functions.txt') if l.startswith('F ') and len(l.split()) > 3}

            def take(m):
                if m[1] not in listed:
                    return m[0]
                ours[m[1]] = m[0]
                return MARK % m[1]
            files[path] = [hashlib.sha1(text.encode()).hexdigest(), DEFINITION.sub(take, text)]
            types.update((m[1], m[0]) for m in re.finditer(r'typedef\s+struct\s*\w*\s*\{[^{}]*\}\s*(\w+)\s*;', text))
        recipe = {'arity': json.load(open(ARITY)), 'files': files,
                  'heads': [types[t] for t in sorted(types)] + [head(n, ours[n]) for n in sorted(ours)]}
        # the generator is asked in a folder as bare as the one it will be asked in again
        with tempfile.TemporaryDirectory() as bare:
            for name in os.listdir('.'):
                if os.path.isfile(name) or name in ('asm', 'tools'):
                    os.symlink(os.path.abspath(name), os.path.join(bare, name))
            os.chdir(bare)
            lay_out(recipe)
            generator.modules = generator()
            chosen = pooled(_choose, list(ours.items()), generator.modules[0].SPANS)
            os.chdir(os.path.dirname(HERE))
        lost = [n for n, c in chosen.items() if c is None]
        if lost:
            sys.exit('c_recipe: the generator writes nothing for: ' + ' '.join(lost))
        json.dump(dict(recipe, functions=chosen), open(RECIPE, 'w'), indent=0, sort_keys=True)
        lines = [l for c in chosen.values() for e in c[2] for l in e[2]]
        print('%d files, %d functions, %d with edits, %d lines put in, %d bytes' % (
            len(files), len(chosen), sum(bool(c[2]) for c in chosen.values()), len(lines), os.path.getsize(RECIPE)))
        return
    recipe = json.load(open(RECIPE))
    lay_out(recipe)
    generator.modules = generator()
    texts = pooled(_write, list(recipe['functions'].items()), generator.modules[0].SPANS)
    os.remove(HEADS)
    wrong = []
    for path, (sha1, text) in recipe['files'].items():
        text = re.sub('\x01(\\w+)\x01', lambda m: texts[m[1]], text)
        if hashlib.sha1(text.encode()).hexdigest() != sha1:
            wrong.append(path)
            path += '.wrong'
        dst = os.path.join(out, path)
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        open(dst, 'w', newline='').write(text)
    if wrong:
        sys.exit('c_recipe: not the C of this repo: ' + ' '.join(wrong))
    print('%d files written' % len(recipe['files']))


if __name__ == '__main__':
    main()
