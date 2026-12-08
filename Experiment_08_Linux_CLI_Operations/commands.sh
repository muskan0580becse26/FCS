#!/usr/bin/env bash
set -e

LAB_DIR="$HOME/fcs_exp08"
mkdir -p "$LAB_DIR/docs"
cd "$LAB_DIR"

pwd
mkdir -p source
printf '%s\n' "Linux command line practice" > source/notes.txt
cp source/notes.txt docs/notes_copy.txt
mv docs/notes_copy.txt docs/notes_final.txt
cat -n docs/notes_final.txt
ls -lah
whereis ls
whatis mkdir || true

printf '\nWorkspace created at: %s\n' "$LAB_DIR"
