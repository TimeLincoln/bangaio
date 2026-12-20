#!/bin/bash
# make_appimage.sh CHDR RUNTIME OUT.AppImage: the Linux package. CHDR: libchdr's source (github.com/rtissera/libchdr); RUNTIME: AppImage's
# runtime-x86_64 (github.com/AppImage/type2-runtime). Needs podman or docker with the port's image (PORT_IMAGE in .env), and mksquashfs.
set -euo pipefail
cd "$(dirname "$0")/../.."
. ./.env
chdr=$(realpath "$1") runtime=$(realpath "$2") out=$(realpath -m "$3") run=$(command -v podman || command -v docker)
mkdir -p build/appdir; rm -f build/appdir/fs
"$run" run --rm --init --network none -v "$PWD":/work:ro -v "$PWD/build/appdir":/out -v "$chdr":/chdr:ro -w /work "$PORT_IMAGE" bash port/package/make_appdir.sh /out/AppDir /chdr
mksquashfs build/appdir/AppDir build/appdir/fs -root-owned -noappend -comp zstd -quiet -no-progress
cat "$runtime" build/appdir/fs > "$out.new"; chmod +x "$out.new"; mv -f "$out.new" "$out"; rm build/appdir/fs
ls -la "$out"
