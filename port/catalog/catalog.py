#!/usr/bin/env python3
"""The catalog of the game's pictures: every numbered picture of every picture file on the disc, for reuse in the port.

    python3 port/catalog/catalog.py [--data build/native/data/ENGLISH] [--out build/catalog]

Writes, outside git (the pictures are the game's):
    <out>/png/<FILE>/<index>.png    each picture, in its own colours
    <out>/sheet/<FILE>.png          a file's pictures on one sheet, with their indexes
    <out>/catalog.json              one record per picture
    <out>/index.html                the same to look through and search

A picture is addressed the way the game does it: the file, and the index FUN_8c011970 takes beside the file's handle.
names.tsv, beside this script, holds what people found out: FILE, index, name, kind, the words drawn on it. It is ours and is in git;
what it does not list is in the catalog all the same, without a name.

Formats (loaders: FUN_8c01307c reads and unpacks; FUN_8c014090, FUN_8c014b54 the headers):
    .BMF  16 bits a pixel (FUN_8c01389c)
    .BM4  4 bits a pixel, the value both its grey and its opacity; the palette in the file is not used (FUN_8c0132a8)
    .BPF  16 bits, each picture packed by itself (FUN_8c013d10, FUN_8c013ecc)
    .PTY  texture sheets and a list of rectangles in them (FUN_8c0142cc); one without rectangles (a level's tiles) is listed by sheet
Colours are ARGB1555. The game darkens each one to 3/4 as it loads it (FUN_8c014144); the PNGs hold the file's own values."""
import argparse, collections, csv, glob, hashlib, html, json, os, re, struct, sys
from concurrent.futures import ProcessPoolExecutor
import numpy as np
from PIL import Image, ImageDraw

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
HERE = os.path.dirname(os.path.abspath(__file__))


def lz(s, p=0):
    """FUN_8c01312c"""
    o = bytearray()
    while True:
        c = s[p]; p += 1
        if c & 0x80:
            d, n = ((c >> 2) & 31) + 1, (c & 3) + 1
        elif c & 0x40:
            v = c << 8 | s[p]; p += 1
            d, n = ((v >> 4) & 0x3FF) + 1, (v & 15) + 2
        elif c & 0x20:
            v = c << 8 | s[p]; p += 1
            d, n = ((v >> 9) & 15) + 1, (v & 0x1FF) + 2
        elif c:
            o += s[p:p + c]; p += c
            continue
        else:
            return bytes(o)
        for _ in range(n):
            o.append(o[-d])


def unpack(b):
    if b[:8] != b'LZYF1000':
        return b
    o = lz(b, 16)
    if len(o) != struct.unpack_from('>I', b, 12)[0]:
        raise ValueError('unpacked to %d bytes' % len(o))
    return o


def rgba(v):
    v = v.astype(np.uint32)
    f = lambda s: (((v >> s) & 31) * 255 // 31).astype(np.uint8)
    return np.dstack([f(10), f(5), f(0), np.where(v & 0x8000, 255, 0).astype(np.uint8)])


def indexed(raw, w, h, bpp, pal):
    a = np.frombuffer(raw, np.uint8, count=(w * h * bpp + 7) // 8)
    if bpp == 4:
        a = np.dstack([a & 15, a >> 4]).reshape(-1)[:w * h]
    return rgba(pal[a.reshape(h, w)])


def pictures(path):
    """index, bits a pixel, RGBA array, rectangle (sheet, x, y, w, h, centre x, centre y) or None"""
    b = unpack(open(path, 'rb').read())
    if b[:8] == b'pty_file':
        n, idx, rec, nt, tex, data, nc, pal = struct.unpack_from('<8I', b, 8)
        palette = np.frombuffer(b, '<u2', nc, pal)
        sheets = []
        for t in range(nt):
            w, h, bpp = struct.unpack_from('<HHB', b, tex + 16 * t)
            o = data + struct.unpack_from('<I', b, tex + 16 * t + 12)[0]
            sheets.append((bpp, rgba(np.frombuffer(b, '<u2', w * h, o).reshape(h, w)) if bpp == 16 else indexed(b[o:], w, h, bpp, palette)))
        for i in range(n):
            k = struct.unpack_from('<H', b, idx + 2 * i)[0]
            if k:
                w, h, x, y, cx, cy, t = struct.unpack_from('<HHHHhhH', b, rec + 16 * (k - 1))
                bpp, a = sheets[t]
                if w and h:
                    yield i, bpp, a[y:y + h, x:x + w], (t, x, y, w, h, cx, cy)
        if not n:                          # tiles only: a level's map picks them from the sheet itself
            for t, (bpp, a) in enumerate(sheets):
                yield t, bpp, a, None
        return
    n, idx, rec, pal, npal, data = struct.unpack_from('<6I', b)
    n &= 0xFFFF
    ent = []
    for i in range(n):
        k = struct.unpack_from('<H', b, idx + 2 * i)[0]
        if k:
            ent.append((i,) + struct.unpack_from('<HHI', b, rec + 8 * (k - 1)))
    for i, w, h, o in ent:
        if not (w and h):
            continue
        if path.upper().endswith('.BPF'):
            bpp, a = 16, rgba(np.frombuffer(lz(b, data + o), '<u2', w * h).reshape(h, w))
        elif path.upper().endswith('.BM4'):
            v = np.frombuffer(b, np.uint8, (w * h + 1) // 2, data + o)
            v = np.dstack([v >> 4, v & 15]).reshape(-1)[:w * h].reshape(h, w) * 17
            bpp, a = 4, np.dstack([v, v, v, v])
        elif npal:
            raise ValueError('a .BMF with a palette (FUN_8c0135cc): none on the disc when this was written')
        else:
            bpp, a = 16, rgba(np.frombuffer(b, '<u2', w * h, data + o).reshape(h, w))
        yield i, bpp, a, None


KINDS = [  # by file name; names.tsv's kind wins for one picture
    (r'P_(OPT|WARN|LANG|STES|NENT|SSEL|MAPS|SCLR|CONT|PAL)\.', 'menu'), (r'(TIT|OPND|TRELOGO|P_TRELOGO|P_ENDD|P_ROLLB|P_BACK1|P_BG05)\.B', 'screen'),
    (r'P_(GAGE|PLAY|MESWIN)\.', 'hud'), (r'P_STGN', 'level intro'), (r'P_GF', 'portrait small'), (r'P_F', 'portrait'), (r'P_M(IS)\d', 'projectile'), (r'P_M_EFT', 'effect'), (r'P_M[A-Z]+\d+\.BMF', 'dialogue'),
    (r'P_(EFT|R_EFT|BAK|SHO)', 'effect'), (r'P_BG', 'background tiles'), (r'P_(BS|BOSS|B33)', 'boss'), (r'P_IE', 'object'), (r'P_(BAN|CHR|SABU|ANEG|TRP|MANE)', 'character')]


def kind_of(f):
    return next((k for r, k in KINDS if re.match(r, f)), 'other')


def usage(files):
    """what the game's C says: the functions that load each file and that draw its pictures, with the indexes written as constants"""
    exe = open(os.path.join(ROOT, '1ST_READ.BIN'), 'rb').read()
    base = int(open(os.path.join(ROOT, 'BASE')).read(), 16)
    name_at = {}
    for m in re.finditer(rb'[a-z0-9_]+\.(bmf|bm4|bpf|pty)', exe):
        name_at[base + m.start()] = m[0].decode().upper()
    fn = re.compile(r'(?ms)^\w[^\n;{}]*?\b(\w+)\([^;{}]*\)\s*\{.*?^\}')
    bodies = {}
    for p in glob.glob(os.path.join(ROOT, 'src', '*.c')):
        for m in fn.finditer(open(p).read()):
            bodies[m[1]] = m[0]
    num = r'(?:\(?(?:\w+ ?\*?\))?)?(0x[0-9A-Fa-f]+|\d+)'
    loads, draws, handle = collections.defaultdict(set), collections.defaultdict(lambda: collections.defaultdict(set)), {}
    for f, body in bodies.items():
        for m in re.finditer(r'0x(8C0[0-9A-Fa-f]{5})\b(?:\)*, *\(*0x(8C4[0-9A-Fa-f]{5})\b)?', body):
            n = name_at.get(int(m[1], 16))
            if n:
                loads[n].add(f)
                if m[2]:
                    handle.setdefault(int(m[2], 16), set()).add(n)
    off = lambda s: sum(int(x, 0) for x in re.findall(r'(?<![\w])(0x[0-9A-Fa-f]+|\d+)', s.replace('int', '')))
    for f, body in bodies.items():
        cur = {}
        for line in body.split('\n'):
            m = re.search(r'FUN_8c011970\((.*?), *[^,]+, *[^,]+, *[^,]+, *\(*0x(8C4[0-9A-Fa-f]{5})\)*, *(.+?)\);', line)
            if m:
                h = int(m[2], 16)
                cur[off(m[1])] = h
                c = re.fullmatch(num, m[3].strip())
                for n in handle.get(h, ()):
                    draws[n][int(c[1], 0) if c else -1].add(f)
                continue
            m = re.search(r'\*\(unsigned short \*\)\((.*stk.*?)\) = ' + num + ';', line)
            if m and off(m[1]) - 2 in cur:
                for n in handle.get(cur[off(m[1]) - 2], ()):
                    draws[n][int(m[2], 0)].add(f)
    return loads, draws, {n: sorted('%08X' % h for h, ns in handle.items() if n in ns) for n in files}


def sheet(recs, out, name):
    """a file's pictures in rows, each with its index"""
    pad, width = 6, 1100
    x = y = row = 0
    place = []
    for i, im in recs:
        w = max(im.width, 24) + pad
        if x + w > width and x:
            x, y, row = 0, y + row + pad, 0
        place.append((x, y)); x += w; row = max(row, im.height + 12)
    s = Image.new('RGB', (width, y + row + pad), (70, 60, 110))
    d = ImageDraw.Draw(s)
    for (i, im), (x, y) in zip(recs, place):
        d.text((x + 2, y), str(i), fill=(255, 255, 160))
        s.paste(im, (x + 2, y + 12), im)
    s.save(os.path.join(out, 'sheet', name + '.png'))


def one(job):
    path, out = job
    f = os.path.basename(path).upper()
    os.makedirs(os.path.join(out, 'png', f), exist_ok=True)
    recs, ims = [], []
    try:
        for i, bpp, a, rect in pictures(path):
            im = Image.fromarray(a)
            im.save(os.path.join(out, 'png', f, '%03d.png' % i))
            ims.append((i, im))
            recs.append(dict(file=f, index=i, w=im.width, h=im.height, bpp=bpp, rect=rect, hash=hashlib.sha1(a.tobytes() + b'%d' % im.width).hexdigest()[:12]))
        if ims:
            sheet(ims, out, f)
    except Exception as e:
        return f, recs, '%s: %s' % (type(e).__name__, e)
    return f, recs, None


PAGE = '''<!doctype html><meta charset=utf-8><title>Bangai-O pictures</title><style>
body{font:14px system-ui;margin:0;background:#26232f;color:#eee}header{position:sticky;top:0;background:#1a1822;padding:10px;display:flex;gap:10px;flex-wrap:wrap;align-items:center}
input,select{font:inherit;padding:5px;background:#333042;color:#eee;border:1px solid #666}main{display:flex;flex-wrap:wrap;gap:10px;padding:10px;align-items:flex-start}
figure{margin:0;padding:8px;background:#3a3550;max-width:340px}img{max-width:320px;image-rendering:pixelated;background:repeating-conic-gradient(#5a5570 0 25%%,#4a4560 0 50%%) 0 0/16px 16px}
figcaption{font-size:12px;overflow-wrap:anywhere}b{color:#ffd76a}small{color:#b9b3cf}</style><header><input id=q placeholder="file, name, words, function" size=32 aria-label=Search>
<select id=k aria-label=Kind></select><label><input type=checkbox id=n> named only</label><label><input type=checkbox id=d checked> hide duplicates</label><span id=c></span></header><main id=m></main><script>
const R=%s;const $=i=>document.getElementById(i),e=s=>String(s).replace(/[&<>"]/g,c=>'&#'+c.charCodeAt()+';');
$('k').innerHTML='<option value="">every kind</option>'+[...new Set(R.map(r=>r.kind))].sort().map(k=>`<option>${e(k)}`).join('');
function show(){const q=$('q').value.toLowerCase().split(/\\s+/).filter(Boolean),k=$('k').value;
const L=R.filter(r=>(!k||r.kind==k)&&(!$('n').checked||r.name)&&(!$('d').checked||!r.same_as)&&q.every(w=>r.s.includes(w)));
$('c').textContent=L.length+' pictures'+(L.length>600?', the first 600 shown':'');
$('m').innerHTML=L.slice(0,600).map(r=>`<figure><img loading=lazy width=${Math.min(320,r.w*2)} src="png/${r.file}/${String(r.index).padStart(3,'0')}.png" alt="${e(r.name||r.file+' '+r.index)}"><figcaption><b>${e(r.file)} ${r.index}</b> ${e(r.name)}<br>${r.text?'&ldquo;'+e(r.text)+'&rdquo;<br>':''}<small>${r.w}x${r.h}, ${r.bpp} bits, ${e(r.kind)}<br>${e(r.drawn_by.join(' '))}</small></figcaption></figure>`).join('')}
for(const r of R)r.s=[r.file,r.index,r.name,r.text,r.kind,...r.drawn_by,...r.loaded_by].join(' ').toLowerCase();
for(const i of 'qknd')$(i).oninput=show;show()</script>'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--data', default=os.path.join(ROOT, 'build/native/data/ENGLISH'))
    ap.add_argument('--out', default=os.path.join(ROOT, 'build/catalog'))
    a = ap.parse_args()
    paths = sorted(p for p in glob.glob(os.path.join(a.data, '*')) if re.search(r'\.(BMF|BM4|BPF|PTY)$', p.upper()))
    if not paths:
        sys.exit('no picture files in ' + a.data)
    os.makedirs(os.path.join(a.out, 'sheet'), exist_ok=True)
    names = {}
    with open(os.path.join(HERE, 'names.tsv')) as f:
        for r in csv.DictReader((l for l in f if not l.startswith('#')), delimiter='\t', quoting=csv.QUOTE_NONE):
            names[r['file'], int(r['index'])] = r
    loads, draws, handles = usage([os.path.basename(p).upper() for p in paths])
    recs, bad, first = [], [], {}
    with ProcessPoolExecutor(4) as ex:
        for f, rs, err in ex.map(one, [(p, a.out) for p in paths]):
            if err:
                bad.append((f, err))
            for r in rs:
                n = names.pop((f, r['index']), {})
                r.update(name=n.get('name') or '', kind=n.get('kind') or kind_of(f), text=n.get('text') or '', handles=handles[f],
                         loaded_by=sorted(loads[f]), drawn_by=sorted(draws[f].get(r['index'], ())))
                r['same_as'] = first.get(r['hash'])
                first.setdefault(r['hash'], '%s:%d' % (f, r['index']))
                recs.append(r)
    json.dump(recs, open(os.path.join(a.out, 'catalog.json'), 'w'), indent=0)
    open(os.path.join(a.out, 'index.html'), 'w').write(PAGE % json.dumps(recs).replace('</', '<\\/'))
    print('%d files, %d pictures, %d of them duplicates, %d named, %d with a known draw call' % (
        len(paths), len(recs), sum(1 for r in recs if r['same_as']), sum(1 for r in recs if r['name']), sum(1 for r in recs if r['drawn_by'])))
    for k, v in sorted(collections.Counter(r['kind'] for r in recs).items()):
        print('  %-18s %d' % (k, v))
    for f, e in bad:
        print('FAILED', f, e)
    for k in names:
        print('names.tsv names a picture that is not there:', *k)
    return bool(bad or names)


if __name__ == '__main__':
    sys.exit(main())
