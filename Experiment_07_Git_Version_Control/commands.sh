#!/usr/bin/env bash
set -e

LAB_DIR="$HOME/fcs_git_practical"
mkdir -p "$LAB_DIR"
cd "$LAB_DIR"

if [ ! -d .git ]; then
    git init
fi

printf '%s\n' "Git practical repository" > README.md
git status
git add README.md
git status
printf '\nRepository ready at: %s\n' "$LAB_DIR"
printf '%s\n' "Set local user.name and user.email before creating a commit."
