#!/bin/bash

set -euo pipefail

usage() {
    cat <<'EOF'
Usage: ./cpush.sh [--overwrite] [--no-push] <judge> <problem> [<task> ...]

Copy main.cpp, commit the solution, and push the current branch to origin.
Each argument adds a directory level; the last argument is the filename.

Examples:
  ./cpush.sh Kattis pivot             -> Kattis/pivot.cpp
  ./cpush.sh UVa 10646                -> UVa/10646.cpp
  ./cpush.sh Codeforces 1900 A         -> Codeforces/1900/A.cpp
  ./cpush.sh LeetCode two-sum         -> LeetCode/two-sum.cpp
  ./cpush.sh AtCoder ABC 043 a        -> atcoder/ABC/043/a.cpp
  ./cpush.sh ABC 043 a                -> atcoder/ABC/043/a.cpp (legacy)

Options (before the judge):
  --overwrite  Allow updating an existing solution.
  --no-push    Copy and commit locally without pushing.
  -h, --help   Show this help.
EOF
}

die() {
    echo "Error: $*" >&2
    exit 1
}

OVERWRITE=false
PUSH=true
while [ "$#" -gt 0 ]; do
    case "$1" in
        --overwrite) OVERWRITE=true; shift ;;
        --no-push) PUSH=false; shift ;;
        -h|--help) usage; exit 0 ;;
        --*) die "Unknown option '$1'. See --help." ;;
        *) break ;;
    esac
done

if [ "$#" -lt 2 ]; then
    usage >&2
    exit 1
fi

# Preserve the original AtCoder invocation: ./cpush.sh ABC 043 a.
case "$1" in
    [Aa][Bb][Cc]|[Aa][Rr][Cc]|[Aa][Gg][Cc]|[Aa][Hh][Cc])
        if [ "$#" -eq 3 ]; then
            set -- atcoder "$@"
        fi
        ;;
esac

JUDGE=$1
shift
case "$JUDGE" in
    [Kk][Aa][Tt][Tt][Ii][Ss]) JUDGE=Kattis ;;
    [Uu][Vv][Aa]) JUDGE=UVa ;;
    [Cc][Oo][Dd][Ee][Ff][Oo][Rr][Cc][Ee][Ss]|[Cc][Ff]) JUDGE=Codeforces ;;
    [Aa][Tt][Cc][Oo][Dd][Ee][Rr]) JUDGE=atcoder ;;
    [Ll][Ee][Ee][Tt][Cc][Oo][Dd][Ee]) JUDGE=LeetCode ;;
    [Cc][Oo][Dd][Ee][Cc][Hh][Ee][Ff]) JUDGE=CodeChef ;;
    [Cc][Ss][Ee][Ss]) JUDGE=CSES ;;
    [Ss][Pp][Oo][Jj]) JUDGE=SPOJ ;;
esac

set -- "$JUDGE" "$@"
REL_PATH=
for PART in "$@"; do
    if [ "$#" -eq 1 ]; then
        PART=${PART%.cpp}
    fi
    # Accept simple components only (no traversal, globs, or Git options).
    [[ "$PART" =~ ^[a-zA-Z0-9][a-zA-Z0-9._-]*$ ]] ||
        die "Use letters, numbers, dots, hyphens, or underscores in judge/problem names."
    REL_PATH="${REL_PATH:+$REL_PATH/}$PART"
    shift
done
REL_PATH="$REL_PATH.cpp"

BASE_DIR="$(cd "$(dirname "$0")" && pwd -P)"
cd "$BASE_DIR"
[ "$(git rev-parse --show-toplevel)" = "$BASE_DIR" ] || die "Place this script at the repository root."
[ -s main.cpp ] || die "main.cpp is missing or empty."
git symbolic-ref --quiet --short HEAD >/dev/null || die "Check out a branch before saving a solution."
for STATE in MERGE_HEAD CHERRY_PICK_HEAD REVERT_HEAD rebase-merge rebase-apply; do
    [ ! -e "$(git rev-parse --git-path "$STATE")" ] || die "Finish the current Git operation first."
done
if [ "$PUSH" = true ]; then
    git remote get-url origin >/dev/null || die "Configure the origin remote first."
fi

# Avoid copying into a symlinked directory or overwriting a symlink.
IFS=/ read -r -a COMPONENTS <<< "$REL_PATH"
CHECK_PATH=.
for PART in "${COMPONENTS[@]}"; do
    CHECK_PATH="$CHECK_PATH/$PART"
    [ ! -L "$CHECK_PATH" ] || die "Destination contains a symbolic link: $CHECK_PATH"
done
[ ! -e "$REL_PATH" ] || [ -f "$REL_PATH" ] || die "Destination is not a regular file: $REL_PATH"

if [ -e "$REL_PATH" ] && ! cmp -s main.cpp "$REL_PATH" && [ "$OVERWRITE" = false ]; then
    die "'$REL_PATH' already exists. Use --overwrite to update it."
fi

mkdir -p "$(dirname "$REL_PATH")"
cp main.cpp "$REL_PATH"
echo "Copied main.cpp -> $REL_PATH"

# --only keeps unrelated staged files out of the solution commit.
git add -- "$REL_PATH"
if ! git diff --cached --quiet -- "$REL_PATH"; then
    git commit --only -m "Solve ${REL_PATH%.cpp}" -- "$REL_PATH"
else
    echo "Solution already committed; no new commit needed."
fi

if [ "$PUSH" = true ]; then
    if ! git push origin HEAD; then
        echo "Push failed. The solution is saved locally. Retry with: git push origin HEAD" >&2
        exit 1
    fi
else
    echo "Committed locally. Push when ready: git push origin HEAD"
fi
