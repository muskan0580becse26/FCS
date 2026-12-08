#!/usr/bin/env bash
set -e

free -h
vmstat 1 3
df -h
ps -eo pid,ppid,stat,%cpu,%mem,comm --sort=-%cpu | head -n 10

if command -v iostat >/dev/null 2>&1; then
    iostat -xz 1 2
else
    printf '%s\n' "iostat is not installed; install the sysstat package to use it."
fi
