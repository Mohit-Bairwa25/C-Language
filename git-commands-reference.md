# Git Commands Reference — Basics to Advanced

## 1. Initial Setup (one-time, per machine)

```bash
git config --global user.name "Your Name"          # Set your name for commits
git config --global user.email "you@example.com"   # Set your email for commits
git config --global core.editor "code --wait"       # Set default editor (e.g. VS Code)
git config --list                                    # View all current config settings
git config --global init.defaultBranch main          # Set default branch name to 'main'
```

## 2. Starting a Repository

```bash
git init                          # Initialize a new git repo in current folder
git clone <url>                   # Clone an existing remote repo to your machine
git clone <url> <folder-name>     # Clone into a specific folder name
```

## 3. Basic Snapshot Commands

```bash
git status                        # Show current state: staged/unstaged/untracked files
git add <file>                    # Stage a specific file
git add .                         # Stage all changed files in current directory
git add -A                        # Stage all changes (including deletions) repo-wide
git commit -m "message"           # Commit staged changes with a message
git commit -am "message"          # Stage tracked file changes + commit in one step
git commit --amend                # Edit the last commit (message or add missed files)
```

## 4. Viewing History

```bash
git log                           # Show commit history
git log --oneline                 # Compact one-line-per-commit view
git log --graph --oneline --all   # Visual branch/commit graph
git log -p                        # Show diffs along with each commit
git log --author="name"           # Filter commits by author
git show <commit-hash>            # Show details/diff of a specific commit
git diff                          # Show unstaged changes
git diff --staged                 # Show staged changes not yet committed
git diff <branch1> <branch2>      # Compare two branches
git blame <file>                  # Show who last edited each line of a file
```

## 5. Branching

```bash
git branch                        # List local branches
git branch -a                     # List all branches (local + remote)
git branch <branch-name>          # Create a new branch
git branch -d <branch-name>       # Delete a branch (safe, only if merged)
git branch -D <branch-name>       # Force-delete a branch (even if unmerged)
git checkout <branch-name>        # Switch to a branch
git checkout -b <branch-name>     # Create + switch to a new branch
git switch <branch-name>          # Modern alternative to checkout (switching)
git switch -c <branch-name>       # Modern alternative to checkout -b (create+switch)
git branch -m <old> <new>         # Rename a branch
```

## 6. Merging & Rebasing

```bash
git merge <branch-name>           # Merge given branch into current branch
git merge --no-ff <branch-name>   # Merge while forcing a merge commit (keeps history)
git rebase <branch-name>          # Reapply current branch's commits on top of another
git rebase -i HEAD~3               # Interactive rebase (edit/squash/reorder last 3 commits)
git rebase --abort                 # Cancel an in-progress rebase
git rebase --continue               # Continue after resolving rebase conflicts
```

## 7. Working with Remotes

```bash
git remote -v                     # List remotes with URLs
git remote add origin <url>       # Add a new remote called 'origin'
git remote remove origin          # Remove a remote
git remote rename old new         # Rename a remote
git fetch origin                  # Download changes from remote (no merge)
git pull origin main               # Fetch + merge remote main into current branch
git pull --rebase origin main      # Fetch + rebase instead of merge
git push origin main                # Push local main to origin's main
git push -u origin main             # Push + set upstream tracking (only needed once)
git push origin --delete <branch>   # Delete a branch on the remote
git push --force                    # Force push (overwrites remote history — use carefully)
git push --force-with-lease         # Safer force push (fails if remote has new commits)
```

## 8. Undoing Changes

```bash
git restore <file>                 # Discard unstaged changes in a file
git restore --staged <file>        # Unstage a file (keep changes in working dir)
git checkout -- <file>             # Old-style: discard changes in a file
git reset <file>                   # Unstage a file (older syntax)
git reset --soft HEAD~1            # Undo last commit, keep changes staged
git reset --mixed HEAD~1           # Undo last commit, keep changes unstaged (default)
git reset --hard HEAD~1            # Undo last commit AND discard all changes (destructive)
git revert <commit-hash>           # Create a new commit that undoes a previous commit (safe for shared history)
git clean -fd                      # Remove untracked files and directories
```

## 9. Stashing (Save Work Temporarily)

```bash
git stash                          # Stash current uncommitted changes
git stash -u                       # Stash including untracked files
git stash list                     # List all stashes
git stash pop                      # Apply latest stash and remove it from stash list
git stash apply                    # Apply latest stash but keep it in stash list
git stash drop                     # Delete a specific stash
git stash clear                    # Delete all stashes
```

## 10. Tags (marking releases)

```bash
git tag                            # List all tags
git tag v1.0.0                     # Create a lightweight tag
git tag -a v1.0.0 -m "message"     # Create an annotated tag with message
git push origin v1.0.0             # Push a specific tag to remote
git push origin --tags             # Push all tags to remote
git tag -d v1.0.0                  # Delete a local tag
git push origin --delete v1.0.0    # Delete a tag on remote
```

## 11. Inspecting & Comparing

```bash
git diff <branch1>..<branch2>      # Diff between two branches
git log branch1..branch2           # Commits in branch2 not in branch1
git cherry-pick <commit-hash>      # Apply a specific commit from another branch
git bisect start                   # Start binary search to find a bad commit
git bisect good/bad                # Mark commits during bisect search
```

## 12. Submodules

```bash
git submodule add <url> <path>     # Add a submodule
git submodule update --init --recursive   # Initialize and fetch submodules
git submodule update --remote      # Update submodules to latest remote commit
```

## 13. Advanced / Maintenance

```bash
git reflog                         # Show history of HEAD movements (recover "lost" commits)
git gc                              # Cleanup unnecessary files, optimize repo
git fsck                            # Check repository integrity
git worktree add <path> <branch>   # Work on multiple branches in separate folders simultaneously
git archive --format=zip HEAD -o out.zip   # Export repo snapshot as a zip
git filter-repo                    # Rewrite repo history (remove secrets/large files) — needs separate tool install
```

## 14. Aliases (optional productivity boosters)

```bash
git config --global alias.co checkout
git config --global alias.br branch
git config --global alias.ci commit
git config --global alias.st status
git config --global alias.lg "log --oneline --graph --all"
```

---

### Quick Notes
- `-u` / `--set-upstream` only needs to be used **once per branch** — after that, plain `git push` / `git pull` work.
- Prefer `git revert` over `git reset --hard` on shared/pushed branches to avoid rewriting shared history.
- Use `--force-with-lease` instead of `--force` when force-pushing to avoid accidentally overwriting a teammate's work.
