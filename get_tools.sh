#!/usr/bin/env bash
# tools/: dc-decomp-kickoff's toolset at the version in KICKOFF, with this repo's own edits to it (tools.patch).
#   bash get_tools.sh          fetch it and apply the edits; stops if tools/ is there already
#   bash get_tools.sh save     write tools.patch again from tools/, after editing a tool
set -euo pipefail
cd "$(dirname "$0")"
KIT="${KIT:-https://github.com/consolesplayingconsoles/dc-decomp-kickoff}"
version="$(cat KICKOFF)"
version="${version##*+}"                               # v3.1+8821857: the commit after the +
mode="${1:-get}"
case "$mode" in get|save) ;; *) echo "usage: bash get_tools.sh [save]" >&2; exit 2;; esac
if [ "$mode" = get ] && [ -e tools ]; then echo "tools/ is there already; move it away to fetch it again" >&2; exit 1; fi
if [ "$mode" = save ] && [ ! -d tools ]; then echo "there is no tools/ to save the edits of" >&2; exit 1; fi

tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT
git clone -q "$KIT" "$tmp/kit"
git -C "$tmp/kit" checkout -q "$version"
mkdir "$tmp/a" "$tmp/b"
cp -R "$tmp/kit/scripts/tools" "$tmp/a/tools"
if [ "$mode" = get ]; then
    patch -s -d "$tmp/a" -p1 < tools.patch
    mv "$tmp/a/tools" tools
    echo "tools/: $(cat KICKOFF) with tools.patch"
else
    cp -R tools "$tmp/b/tools"
    # only files that are there: the kit's setup scripts, which a decomp does without, are not listed as deleted
    (cd "$tmp" && LC_ALL=C diff -ru --unidirectional-new-file -x __pycache__ a/tools b/tools | grep -v '^Only in ' |
        sed -E 's/^((---|\+\+\+) [^\t]+)\t.*/\1/; s/^diff .* (a\/[^ ]+) (b\/[^ ]+)$/diff \1 \2/') > "$tmp/patch" || true
    mv "$tmp/patch" tools.patch
    echo "tools.patch: $(grep -c '^diff ' tools.patch) files"
fi
