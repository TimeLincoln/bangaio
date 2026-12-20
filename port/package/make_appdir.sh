#!/bin/bash
# make_appdir.sh OUT CHDR: the AppImage's folder, made in the port's build container (port/Dockerfile). CHDR: libchdr's source.
# In it: the launcher, SDL, the kit (the decomp's tools, the names and addresses, the recipe, the runtime) and the part of this container
# that compiles C: Python, clang, binutils, the C library's and SDL's headers. The script stops if it finds game files in the kit.
set -euo pipefail
cd "$(dirname "$0")/../.."
A=$1 CHDR=$2 L=usr/lib/x86_64-linux-gnu S=$1/sys
rm -rf "$A"; mkdir -p "$A"/{bin,lib,tools-bin,tools-lib,licenses} "$S"/usr/{include,local/lib,local/include} "$S/$L"

# the launcher and the CHD reader
clang-16 -O2 -Wall -Iport/runtime port/package/launcher.c port/package/launch_linux.c port/runtime/menu_{look,font}.c -o "$A/bin/launcher" -lSDL3 -Wl,-rpath,'$ORIGIN/../lib'
cmake -S "$CHDR" -B /tmp/chdr -DCMAKE_BUILD_TYPE=Release -DCMAKE_C_COMPILER=clang-16 -DBUILD_SHARED_LIBS=OFF -DCHDR_WANT_TESTS=OFF > /tmp/chdr.log 2>&1 &&
    cmake --build /tmp/chdr -j8 >> /tmp/chdr.log 2>&1 || { tail -30 /tmp/chdr.log; exit 1; }
clang-16 -O2 -Wall -I"$CHDR/include" port/package/chd_sectors.c -Wl,--start-group $(find /tmp/chdr -name '*.a') -Wl,--end-group -lm -o "$A/tools-bin/chd_sectors"
cp -L /usr/local/lib/libSDL3.so.0 "$A/lib/"
cp -L /$L/libXi.so.6 "$A/lib/"                              # SDL 3.2 stops at its start without it
mkdir -p "$A/lib/decor/plugins"; cp -L /$L/libdecor-0.so.0 "$A/lib/decor/"; cp -L /$L/libdecor/plugins-1/libdecor-cairo.so "$A/lib/decor/plugins/"

port/package/make_kit.sh "$A/kit"

# the compiler's root: headers and the libraries a program links to
cp -rL /usr/include/. "$S/usr/include/"; cp -rL /usr/local/include/. "$S/usr/local/include/"
rm -rf "$S"/usr/include/{c++,X11,xcb,llvm*,clang*,python*,pulse,alsa,dbus*,openssl}
G=usr/lib/gcc/x86_64-linux-gnu/12 C=usr/lib/llvm-16
mkdir -p "$S/$G" "$S/$C"/{bin,lib/clang/16} "$S/lib64"
cp -L /$G/{crt*.o,libgcc.a,libgcc_eh.a} "$S/$G/"
cp -L /$L/{crt1.o,crti.o,crtn.o,libc.so,libc_nonshared.a,libm.so,libc.so.6,libm.so.6,libmvec.so.1,libgcc_s.so.1,ld-linux-x86-64.so.2,libGL.so} "$S/$L/"
echo 'GROUP ( libgcc.a AS_NEEDED ( libgcc_s.so.1 ) )' > "$S/$L/libgcc_s.so"
ldd /$L/libGL.so | awk '$3 ~ /^\//{print $3}' | xargs -I{} cp -Ln {} "$S/$L/"
cp "$S/$L/ld-linux-x86-64.so.2" "$S/lib64/"; ln -s usr/lib "$S/lib"
cp -L /usr/local/lib/libSDL3.so.0 "$S/usr/local/lib/"; ln -s libSDL3.so.0 "$S/usr/local/lib/libSDL3.so"
cp -rL /$C/lib/clang/16/include "$S/$C/lib/clang/16/"

# the programs, with the libraries they need besides the C library
needs() { ldd "$1" | awk '$3 ~ /^\//{print $3}' | grep -vE '/(libc|libm)\.so' | xargs -r -I{} cp -Ln {} "$A/tools-lib/" || true; }
cp -L /$C/bin/clang "$S/$C/bin/"; needs /$C/bin/clang
cp -L /$C/bin/opt "$A/tools-bin/"; needs /$C/bin/opt
for p in nm objcopy ld; do cp -L /usr/bin/$p "$A/tools-bin/"; needs /usr/bin/$p; done
cp -L /usr/bin/python3.11 "$A/tools-bin/python3"; needs /usr/bin/python3.11
P=$S/usr/lib/python3.11; cp -rL /usr/lib/python3.11 "$P"
rm -rf "$P"/{test,idlelib,tkinter,ensurepip,distutils,lib2to3,pydoc_data,config-*} "$P"/lib-dynload/{_hashlib,_ssl,_curses,_curses_panel,_dbm,_gdbm,_sqlite3,readline,nis,_tkinter}.*
find "$P" -name __pycache__ -prune -exec rm -rf {} +
for f in "$P"/lib-dynload/*.so; do needs "$f"; done
cat > "$A/tools-bin/clang" <<'X'
#!/bin/sh
exec "$BANGAIO_APP/sys/usr/lib/llvm-16/bin/clang" --sysroot="$BANGAIO_APP/sys" -B"$BANGAIO_APP/tools-bin" "$@"
X
chmod +x "$A/tools-bin/clang"

# the licences of what is carried
for f in /$C/bin/clang /$C/bin/opt /usr/bin/nm /usr/bin/python3.11 /$L/{libc.so,libGL.so,libc.so.6,libdecor-0.so.0,libXi.so.6} /$G/libgcc.a $(ls "$A/tools-lib" | sed "s#^#/$L/#"); do
    dpkg -S "$(readlink -f "$f")" 2>/dev/null || dpkg -S "$(readlink -f "$f" | sed 's#^/usr##')" 2>/dev/null || true; done | cut -d: -f1 | sort -u |
    while read -r p; do cp -L "/usr/share/doc/$p/copyright" "$A/licenses/$p.txt" 2>/dev/null || true; done
cp "$CHDR/LICENSE.txt" "$A/licenses/libchdr.txt"; cp LICENSE "$A/licenses/bangaio-GPL-3.0.txt"; cp LICENSES/AGPL-3.0.txt "$A/licenses/menu-AGPL-3.0.txt"

ln -s bin/launcher "$A/AppRun"
printf '[Desktop Entry]\nType=Application\nName=Bangai-O\nExec=AppRun\nIcon=bangai-o\nCategories=Game;\n' > "$A/bangai-o.desktop"
cp port/package/icon.svg "$A/bangai-o.svg"
ln -s bangai-o.svg "$A/.DirIcon"
du -sh "$A" "$A"/*
