#!/usr/bin/env bash
set -e

pwd
ls -la
mkdir -p virtualization_lab
cd virtualization_lab
printf '%s\n' "Ubuntu virtual machine lab" > test.txt
cat test.txt
uname -a
free -h
