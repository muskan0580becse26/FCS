#!/usr/bin/env bash
set -e

pwd
ls -la
mkdir -p cloudlab
cd cloudlab
printf '%s\n' "Hello from the Ubuntu cloud VM" > test.txt
cat test.txt
whoami
free -h
df -h
uname -a
