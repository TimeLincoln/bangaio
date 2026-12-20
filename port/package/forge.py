"""forge.py find PLACE | build DISC OUT: the game from your own disc image, on the machine it is played on.

find   looks for the image (.gdi, .cue or .chd) of the release this port is made from: the file, or in the folder and the folders in it.
build  the disc's files and music into OUT/data (DISC - : they are there already) and the game's program into OUT/bangaio: the
       executable is split into its functions, each is written as C again (c_recipe.py), and the C is compiled with the port's runtime
       (tools/A-port/native_build.py). OUT/bangaio is put in place last, whole: until it is there the work is not done.

Prints "progress PERCENT TEXT" lines; what goes wrong is the last line of the output, the whole of it in OUT/build.log. The folder above
port/ is only read; the work is done in a folder of its own under OUT, taken away at the end."""
import hashlib, os, re, shutil, struct, subprocess, sys, tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, '..', '..'))
TITLE = 'Bangai-O'
WINDOWS = os.name == 'nt'          # there the program is in the package, and only the game's part of it is made here (port/windows/block.py)
BOOT = '1ST_READ.BIN'
SHA1 = '8fd05794d00fd6ac811bad2796d3b22672bb9ddc'            # of the boot file, as setup.sh has it
# what the steps read besides tools/ and port/: names and addresses, none of the game
LISTS = ['BASE', 'functions.txt', 'globals.txt', 'layout.txt', 'sdk.txt', 'symbols.txt', 'sdk-verified.txt', 'endless.txt', 'overlays.tsv']


def progress(percent, text):
    print('progress %d %s' % (percent, text), flush=True)


def cue_to_gdi(cue, folder):
    """the .gdi of a .cue with a file per track (Redump's form: the pause before a track is at the start of its file)"""
    base = os.path.dirname(os.path.abspath(cue))
    tracks, high = [], False
    for line in open(cue, errors='replace'):
        w = line.strip()
        if w.upper().startswith('REM HIGH-DENSITY'):
            high = True
        elif w.upper().startswith('FILE'):
            m = re.match(r'FILE\s+"?(.*?)"?\s+\w+\s*$', w, re.I)
            tracks.append([os.path.join(base, m[1]), high, False, 0])
        elif w.upper().startswith('TRACK') and tracks:
            tracks[-1][2] = 'AUDIO' in w.upper()
        elif w.upper().startswith('INDEX 01') and tracks and tracks[-1][2]:
            m, sec, f = map(int, w.split()[2].split(':'))
            tracks[-1][3] = ((m * 60 + sec) * 75 + f) * 2352
    at, was_high, lines = 0, False, []
    for i, (path, high, audio, pause) in enumerate(tracks):
        if high and not was_high:
            at, was_high = 45000, True
        lines.append('%d %d %d 2352 "%s" %d' % (i + 1, at, 0 if audio else 4, path, pause))
        at += os.path.getsize(path) // 2352
    out = os.path.join(folder, 'disc.gdi')
    open(out, 'w').write('%d\n%s\n' % (len(tracks), '\n'.join(lines)))
    return out


def open_disc(path, folder):
    """the disc's reader: gdi_read.py's Disc, and sounds(): (number, bytes, reader of the next n of them) of each sound track of the game"""
    sys.path.insert(0, os.path.join(ROOT, 'tools', '1-2-baseline'))
    from gdi_read import Disc

    class Chd(Disc):
        def __init__(self, path):
            self.p = subprocess.Popen(['chd_sectors', path], stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL)
            self.listed = []
            for line in iter(self.p.stdout.readline, b'end\n'):
                if not line:
                    raise ValueError(path)
                self.listed.append(line.decode().split()[1:])

        def ask(self, at, many, size):
            self.p.stdin.write(b'%d %d\n' % (at, many))
            self.p.stdin.flush()
            data = self.p.stdout.read(many * size)
            if len(data) != many * size:
                raise ValueError('sector %d' % at)
            return data

        def sounds(self):
            for number, at, many, kind in self.listed:
                at, many = int(at), int(many)
                if kind == 'AUDIO' and at >= 45000:
                    yield int(number), many * 2352, (self.ask(k, min(1000, at + many - k), 2352) for k in range(at, at + many, 1000))

        def read(self, lba, size):
            return self.ask(lba, (size + 2047) // 2048, 2048)[:size]

        def sector(self, lba):
            return self.read(lba, 2048)

    class Files(Disc):
        def sounds(self):
            base = os.path.dirname(os.path.abspath(path))
            for line in open(path, errors='replace').read().splitlines()[1:]:
                p = line.split()
                if len(p) > 5 and p[2] == '0' and int(p[1]) >= 45000:
                    with open(os.path.join(base, ' '.join(p[4:-1]).strip('"')), 'rb') as f:
                        skip = int(p[-1])
                        f.seek(skip)
                        yield int(p[0]), os.path.getsize(f.name) - skip, iter(lambda: f.read(1 << 21), b'')

    kind = os.path.splitext(path)[1].lower()
    if kind == '.chd':
        return Chd(path)
    if kind == '.cue':
        path = cue_to_gdi(path, folder)
    return Files(path)


def boot_file(path, folder):
    """(the disc's reader, its boot file); stops with what is wrong with it"""
    try:
        disc = open_disc(path, folder)
        at = [f for f in disc.files() if f[2].lstrip('/').upper() == BOOT]
        data = disc.read(at[0][0], at[0][1]) if at else b''
    except (OSError, ValueError, SystemExit, struct.error, IndexError, TypeError, RecursionError):
        sys.exit('NOT A WHOLE DREAMCAST DISC IMAGE')
    if hashlib.sha1(data).hexdigest() != SHA1:
        sys.exit('NOT BANGAI-O (USA), OR A CHANGED COPY')
    return disc, data


def find(place):
    """prints "found PATH" for the first image of the right disc: the file given, or in the folder or a folder in it, the likely names
    first; "wrong NAME: WHY" for an image that has the game's name, or was given, and is not it"""
    images = [place]
    if os.path.isdir(place):
        images = []
        for where in [place] + sorted(e.path for e in os.scandir(place) if e.is_dir() and not e.name.startswith('.')):
            try:
                images += [os.path.join(where, n) for n in os.listdir(where) if n.lower().endswith(('.gdi', '.cue', '.chd'))]
            except OSError:
                continue
    named = lambda p: p == place or 'bangai' in os.path.relpath(p, place).lower()
    for path in sorted(images, key=lambda p: (not named(p), p)):
        try:
            with tempfile.TemporaryDirectory() as t:
                boot_file(path, t)
        except SystemExit as e:
            if named(path):
                print('wrong %s: %s' % (os.path.basename(path), e), flush=True)
            continue
        print('found ' + path, flush=True)
        return


def run(args, log, low, high, text, env=None, cwd=None):
    """a step: its output into the log; its "step N M" lines move the progress from low to high"""
    progress(low, text)
    p = subprocess.Popen([sys.executable] + args, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, errors='replace', env=env, cwd=cwd)
    for line in p.stdout:
        log.write(line)
        log.flush()
        m = re.match(r'step (\d+) (\d+)', line)
        if m:
            progress(low + (high - low) * int(m[1]) // int(m[2]), text)
    if p.wait():
        sys.exit('%s: FAILED (BUILD.LOG SAYS WHY)' % text)


def build(path, out):
    out = os.path.abspath(out)
    work = os.path.join(out, 'work')
    shutil.rmtree(work, ignore_errors=True)
    os.makedirs(work)
    if shutil.disk_usage(out).free < 1200 << 20:
        sys.exit('1.2 GB OF FREE SPACE ARE NEEDED')
    progress(1, 'READING THE DISC')
    data, whole = os.path.join(out, 'data'), os.path.join(out, 'data', '.whole')
    if path == '-':                  # the disc's files are here, from an earlier version of the port
        boot = open(os.path.join(data, BOOT), 'rb').read()
        if hashlib.sha1(boot).hexdigest() != SHA1:
            os.remove(whole)
            sys.exit('THE DISC IMAGE IS NEEDED AGAIN')
    else:
        shutil.rmtree(data, ignore_errors=True)
        disc, boot = boot_file(path, work)
        files = disc.files()
        for i, (lba, size, name) in enumerate(files):
            parts = name.lstrip('/').split('/')
            if '..' in parts or '' in parts:
                sys.exit('NOT A WHOLE DREAMCAST DISC IMAGE')
            dst = os.path.join(data, *parts)
            os.makedirs(os.path.dirname(dst), exist_ok=True)
            open(dst, 'wb').write(disc.read(lba, size))
            progress(1 + 4 * (i + 1) // len(files), 'READING THE DISC')
        os.makedirs(os.path.join(data, 'CDDA'), exist_ok=True)
        total = 0
        for number, size, parts in disc.sounds():            # the music
            with open(os.path.join(data, 'CDDA', 'track%02d.raw' % number), 'wb') as f:
                for part in parts:
                    f.write(part)
                    total += len(part)
                    progress(min(14, 5 + 9 * total // (550 << 20)), 'READING THE DISC')
                if f.tell() != size:
                    sys.exit('NOT A WHOLE DREAMCAST DISC IMAGE')
        if not total:
            sys.exit('THE DISC IMAGE HAS NO MUSIC TRACKS')
        open(whole, 'w').close()
    open(os.path.join(work, BOOT), 'wb').write(boot)
    for name in ('tools', 'port'):
        if WINDOWS:                  # a link takes a right that users do not have there
            shutil.copytree(os.path.join(ROOT, name), os.path.join(work, name))
        else:
            os.symlink(os.path.join(ROOT, name), os.path.join(work, name))
    for name in LISTS:
        if os.path.exists(os.path.join(ROOT, name)):
            shutil.copyfile(os.path.join(ROOT, name), os.path.join(work, name))
    open(os.path.join(work, '.env'), 'w').write('GDI="/%s.gdi"\nPORT_WIDESCREEN=0\n' % TITLE)
    env = dict(os.environ, PYTHONHASHSEED='0', PYTHONDONTWRITEBYTECODE='1')
    with open(os.path.join(out, 'build.log'), 'w') as log:
        base = open(os.path.join(work, 'BASE')).read().strip()
        run(['tools/1-2-baseline/split_asm.py', BOOT, base, 'functions.txt', '.'], log, 15, 17, 'TAKING THE PROGRAM APART', env, work)
        run(['port/package/c_recipe.py', 'write', '.'], log, 17, 70, 'DECOMPILING', env, work)
        run(['port/windows/block.py' if WINDOWS else 'tools/A-port/native_build.py', '--jobs', str(os.cpu_count() or 2)], log, 70, 99, 'COMPILING', env, work)
    os.replace(os.path.join(work, 'build', 'native-windows' if WINDOWS else 'native', TITLE), os.path.join(out, 'bangaio'))
    shutil.rmtree(work, ignore_errors=True)
    progress(100, 'DONE')


def main():
    if sys.argv[1:2] == ['find'] and len(sys.argv) == 3:
        find(sys.argv[2])
    elif sys.argv[1:2] == ['build'] and len(sys.argv) == 4:
        build(sys.argv[2], sys.argv[3])
    else:
        sys.exit(__doc__)


if __name__ == '__main__':
    main()
