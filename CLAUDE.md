# CLAUDE.md

## Permanent Rules for this Repo

1. Never `git reset --hard` to anything except `origin/master`.
2. Never force push, never delete branches, never rewrite history.
3. If local and `origin/master` diverge, always trust `origin/master` and re-apply only the fix from the log.
4. Before any risky git command, save a backup branch first.
5. Never append text to `.github/workflows/build.yml`.
6. Never use the GitHub API; check results only with `git fetch origin logbranch` and `git show origin/logbranch:buildlog`.
7. If confused about git state, run `git status` and `git log --oneline -5` and recover to `origin/master`.
8. Keep looping until the build is green; never ask me anything.
