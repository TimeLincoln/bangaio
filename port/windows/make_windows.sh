#!/bin/bash
# make_windows.sh SDL LLVM PYTHON CHDR OUT: OUT/Bangai-O, the folder to give to people, made on Linux with mingw-w64's gcc.
# SDL     x86_64-w64-mingw32 of SDL's mingw package (SDL3-devel-3.2.10-mingw.tar.gz)
# LLVM    opt/llvm-16 of MSYS2's mingw-w64-ucrt-x86_64-clang-16 and -llvm-16 (16.0.6-2): bin/clang.exe, bin/opt.exe, lib/clang/16/include
# PYTHON  python.org's python-3.11.9-embed-amd64.zip, unpacked
# CHDR    libchdr's source
set -euo pipefail
cd "$(dirname "$0")/../.."
SDL=$1 LLVM=$2 PYTHON=$3 CHDR=$4 OUT=$5 T=x86_64-w64-mingw32 A=$5/Bangai-O
rm -rf "$A"; mkdir -p "$A"/app/{llvm/bin,llvm/lib/clang/16,python,licenses}
port/windows/make_exe.sh "$SDL" "$OUT"
cp "$OUT/Bangai-O.exe" "$SDL/bin/SDL3.dll" "$A/"

port/package/make_kit.sh "$A/app/kit"
cp -r "$OUT/made" "$A/app/kit/port/windows/"
(cd "$A" && find app/kit Bangai-O.exe -type f ! -name ID -print0 | LC_ALL=C sort -z | xargs -0 sha1sum | sha1sum | cut -c1-16) > "$OUT/id"; cp "$OUT/id" "$A/app/kit/ID"

cmake -S "$CHDR" -B "$OUT/chdr" -DCMAKE_BUILD_TYPE=Release -DCMAKE_SYSTEM_NAME=Windows -DCMAKE_C_COMPILER=$T-gcc -DCMAKE_RC_COMPILER=$T-windres \
    -DBUILD_SHARED_LIBS=OFF -DCHDR_WANT_TESTS=OFF > "$OUT/chdr.log" 2>&1 && cmake --build "$OUT/chdr" -j8 >> "$OUT/chdr.log" 2>&1 || { tail -30 "$OUT/chdr.log"; exit 1; }
echo '1 24 "port/windows/bangaio.manifest"' | $T-windres -o "$OUT/manifest.o"
$T-gcc -O2 -Wall -static -I"$CHDR/include" port/package/chd_sectors.c "$OUT/manifest.o" -Wl,--start-group $(find "$OUT/chdr" -name '*.a') -Wl,--end-group -o "$A/app/llvm/bin/chd_sectors.exe"
$T-strip "$A/app/llvm/bin/chd_sectors.exe"

cp "$LLVM"/bin/{clang,opt}.exe "$A/app/llvm/bin/"; $T-strip "$A"/app/llvm/bin/{clang,opt}.exe
cp -r "$LLVM/lib/clang/16/include" "$A/app/llvm/lib/clang/16/"
cp "$PYTHON"/{python.exe,python311.dll,python311.zip,vcruntime140.dll,vcruntime140_1.dll,_multiprocessing.pyd,_socket.pyd,select.pyd,_ctypes.pyd,libffi-8.dll,_bz2.pyd,_lzma.pyd,unicodedata.pyd} "$A/app/python/"

cp "$PYTHON/LICENSE.txt" "$A/app/licenses/python.txt"; cp "$CHDR/LICENSE.txt" "$A/app/licenses/libchdr.txt"
cp LICENSE "$A/app/licenses/bangaio-GPL-3.0.txt"; cp LICENSES/AGPL-3.0.txt "$A/app/licenses/menu-AGPL-3.0.txt"
cp "$LLVM/share/licenses/llvm/LICENSE" "$A/app/licenses/llvm.txt"; cp "$SDL/share/licenses/SDL3/LICENSE.txt" "$A/app/licenses/sdl3.txt"
du -sh "$A" "$A"/app/*
