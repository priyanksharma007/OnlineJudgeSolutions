# Solution commands

Run these commands from the repository root:

```bash
# Register a judge and an optional short alias
./scripts/oj register Codeforces cf
./scripts/oj register HackerRank hr

# See available judges and aliases
./scripts/oj list

# Copy main.cpp only
./scripts/oj copy cf 1900 A          # Codeforces/1900/A.cpp
./scripts/oj copy uva 10004          # UVa/10004.cpp
./scripts/oj copy atcoder ABC 043 a  # atcoder/ABC/043/a.cpp

# Copy, commit the solution, and push to origin
./scripts/oj push cf 1900 A
```

For a shorter command in your current terminal:

```bash
alias oj="$PWD/scripts/oj"
oj copy uva 10004
```

The alias uses the repository's absolute path, so it also works from other
directories. Add the expanded alias to your shell configuration if you want it
in future terminals.

Judge names and aliases are case insensitive. The final problem argument is
the filename (with or without `.cpp`); earlier arguments create subfolders.
Add `--overwrite` before the judge to replace a different saved solution:

```bash
oj copy --overwrite uva 10004
```

`register` and `copy` do not stage, commit, or push files. Registrations are saved
in `scripts/judges.tsv`, with `.gitkeep` in new empty judge folders. Include
those files in a commit when you want to share the registration on GitHub.

`push` commits only the selected solution, leaving unrelated staged changes
alone. Use `push --no-push` to copy and commit locally. A failed push leaves the
local commit intact; retry with `git push origin HEAD`. Pushing sends all local
commits on the current branch that are not yet on `origin`.

Existing `./cpush.sh ...` commands still work, including the AtCoder shorthand
`./cpush.sh ABC 043 a`.
