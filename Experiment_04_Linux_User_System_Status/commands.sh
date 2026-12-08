#!/usr/bin/env bash
set -u

whoami
id
who || true
tty || true
uname -a
uptime
free -h
hostname
date
if command -v cal >/dev/null 2>&1; then
    cal
else
    printf '%s\n' "cal is not installed on this system."
fi
