# Online Judge Solutions

Write and test solutions in `main.cpp`. Once a solution is ready, use `cpush.sh`
to copy it into a judge folder, commit it, and push the current branch to `origin`.

```bash
./cpush.sh Kattis pivot
./cpush.sh UVa 10646
./cpush.sh Codeforces 1900 A
./cpush.sh LeetCode two-sum
./cpush.sh AtCoder ABC 043 a
```

These commands save to:

```text
Kattis/pivot.cpp
UVa/10646.cpp
Codeforces/1900/A.cpp
LeetCode/two-sum.cpp
atcoder/ABC/043/a.cpp
```

Folders are created automatically. Judge names above are case insensitive;
`cf` also means `Codeforces`. Other judge names work as directory names, for
example `./cpush.sh CSES repetitions`. Additional arguments create subfolders,
and the final argument becomes the `.cpp` filename. Use letters, numbers,
dots, hyphens, and underscores in names. The original `./cpush.sh ABC 043 a`
AtCoder command still works.

To update an existing solution:

```bash
./cpush.sh --overwrite Kattis pivot
```

To save and commit without pushing:

```bash
./cpush.sh --no-push Kattis pivot
# Later:
git push origin HEAD
```

Only the destination solution goes into the new commit. `main.cpp`, test input,
and unrelated staged changes stay as they are. A push sends all local commits
on the current branch that are not yet on `origin`.

An identical saved solution does not create another commit. If a push fails,
the local commit remains available; retry `git push origin HEAD` after resolving
the connection or remote issue.

Run the workflow checks using `python3 tests/test_cpush.py`. These use temporary
local repositories and do not contact GitHub.
