# Online Judge Solutions

Write and test your C++ code in `main.cpp`, then use `scripts/oj` to save a
solution under its online judge. The CLI can also commit that solution and push
it to GitHub.

## Quick start

You need Bash and Git. Run this from the repository root to create a shortcut
for the current terminal:

```bash
alias oj="$PWD/scripts/oj"
```

Then use:

```bash
# See registered judges and aliases
oj list

# Copy main.cpp to UVa/10004.cpp
oj copy uva 10004

# Copy, commit the solution, and push to origin
oj push uva 10004
```

Without the shortcut, replace `oj` with `./scripts/oj`. The shortcut uses the
absolute path to this checkout, so it also works from other directories. To
keep it across terminal sessions, add an alias containing that absolute path
to your shell configuration, such as `~/.zshrc`.

## Register a new online judge

```bash
oj register HackerRank hr
```

This creates `HackerRank/` and registers the optional alias `hr`. Either name
can then be used:

```bash
oj copy hr solve-me-first
oj copy HackerRank solve-me-first
```

Both save to `HackerRank/solve-me-first.cpp`. Registering the same judge and
alias again is safe. An alias already assigned to another judge is rejected.

Registrations are saved in `scripts/judges.tsv`. Empty judge folders receive a
`.gitkeep` file. Registration does not stage or commit anything; include the
registry change and the new folder's `.gitkeep` in a commit to share them.

Kattis, UVa, AtCoder, Codeforces (`cf`), LeetCode, CodeChef, CSES, and SPOJ are
already registered. Judge names and aliases are case insensitive.

## Choose the destination

Each argument after the judge adds a path component. The last argument becomes
the filename; `.cpp` is added automatically if omitted.

| Command | Saved solution |
| --- | --- |
| `oj copy kattis pivot` | `Kattis/pivot.cpp` |
| `oj copy uva 10004` | `UVa/10004.cpp` |
| `oj copy cf 1900 A` | `Codeforces/1900/A.cpp` |
| `oj copy atcoder ABC 043 a` | `atcoder/ABC/043/a.cpp` |
| `oj copy leetcode two-sum.cpp` | `LeetCode/two-sum.cpp` |

Subfolders are created as needed. Names must start with a letter or number and
contain only letters, numbers, dots, hyphens, or underscores. Pass subfolders
as separate arguments rather than using `/`.

## Update an existing solution

A different saved solution is protected from accidental replacement. Put
`--overwrite` before the judge when you want to update it:

```bash
oj copy --overwrite uva 10004
# Or update, commit, and push:
oj push --overwrite uva 10004
```

## Commit and push

`copy` only copies the code. `push` copies it, commits only the destination
solution, and pushes the current branch to `origin`. Unrelated staged changes
are left alone. Identical committed code does not create a duplicate commit.

To copy and commit locally without pushing:

```bash
oj push --no-push cf 1900 A
# Push later:
git push origin HEAD
```

Git authentication to `origin` must be configured. If a push fails, your local
commit remains available; fix the connection or remote issue, then retry
`git push origin HEAD`. A push sends all local commits on the current branch
that are not yet on `origin`.

Generated executables, debug symbols, build caches, and local `input.txt` and
`output.txt` files are excluded by `.gitignore`.

## Existing commands and help

The original push entry point still works:

```bash
./cpush.sh Kattis pivot
./cpush.sh ABC 043 a
```

For the CLI reference, run `./scripts/oj --help` or see
[scripts/README.md](scripts/README.md).
