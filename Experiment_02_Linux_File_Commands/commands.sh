#!/usr/bin/env bash
set -e

LAB_DIR="$HOME/fcs_exp02"
mkdir -p "$LAB_DIR/docs"
cd "$LAB_DIR"

printf '%s\n' "Line 1: Linux system administration" > sample.txt
printf '%s\n' "Line 2: Command line interface basics" >> sample.txt
cp -v sample.txt docs/sample_backup.txt
mv -v sample.txt primary.txt
cat -n primary.txt
whereis ls
whatis cat || true
whatis less || true

printf '\nWorkspace created at: %s\n' "$LAB_DIR"
printf '%s\n' "Interactive file viewing: less /etc/passwd"
printf '%s\n' "Optional cleanup after reviewing: rm -r -i ~/fcs_exp02"
