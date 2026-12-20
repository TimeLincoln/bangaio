#!/bin/bash
# make_kit.sh KIT: what the game is made with, for both packages: the decomp's tools, the names and addresses, the recipe, the runtime.
# Stops if it finds game files in it
set -euo pipefail
cd "$(dirname "$0")/../.."
K=$1; mkdir -p "$K/port"
for f in BASE functions.txt globals.txt layout.txt sdk.txt symbols.txt sdk-verified.txt endless.txt overlays.tsv; do [ ! -e $f ] || cp $f "$K/"; done
cp -r tools "$K/"; rm -rf "$K"/tools/{9-runtime,tools-image}; cp -r port/runtime port/third_party port/package port/windows "$K/port/"
find "$K" -name __pycache__ -prune -exec rm -rf {} +
game=$(find "$K" -iname '*.bin' -o -iname '*.gdi' -o -iname '*.mlt' -o -iname '*.drv' -o -name '*.src' -o -name 'gen_[a-z].c' -o -name 'gen_[a-z][a-z].c')
[ -z "$game" ] || { echo "game files in the kit: $game"; exit 1; }
id=$(cd "$K" && find . -type f -print0 | LC_ALL=C sort -z | xargs -0 sha1sum | sha1sum | cut -c1-16); echo "$id" > "$K/ID"
