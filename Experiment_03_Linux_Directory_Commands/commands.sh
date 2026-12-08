#!/usr/bin/env bash
set -e

LAB_DIR="$HOME/fcs_exp03"
mkdir -p "$LAB_DIR"
cd "$LAB_DIR"

printf '%s\n' "Logical path:"
pwd -L
printf '%s\n' "Physical path:"
pwd -P

mkdir -pv grandparent/parent/nested
rmdir -pv grandparent/parent/nested

mkdir -pm 755 app/build/logs/2026
rmdir -pv app/build/logs/2026 app/build/logs app/build app
