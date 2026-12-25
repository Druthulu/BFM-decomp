#!/bin/bash
# uses.sh DIR: per type of DIR/list.tsv the `git grep -nw` uses -> DIR/u/<type>.txt; prints the counts
d=$(cd "${1:?judge folder with list.tsv}" && pwd) || exit 2
cd "$(dirname "$0")/../../.." || exit 2
mkdir -p "$d/u"
tail -n +2 "$d/list.tsv" | cut -f1 | while read t; do
  git grep -nw "$t" -- src include > "$d/u/$t.txt"
  echo "$t $(wc -l < "$d/u/$t.txt")"
done
