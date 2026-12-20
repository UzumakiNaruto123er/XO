# Basic Git Helper

Only the Git commands we need for this project.

## 1. Check the status

See which files have changed and which files are staged:

```bash
git status
```

## 2. Add files (stage changes)

Add all changed files:

```bash
git add .
```

Or add only one file:

```bash
git add XO.c
```

## 3. Check staged changes

See what will be included in the next commit:

```bash
git diff --staged
```

## 4. Check unstaged changes

See edits that have not been staged yet:

```bash
git diff
```

## 5. Commit changes

Save the staged changes with a short description:

```bash
git commit -m "Describe your changes"
```

Example:

```bash
git commit -m "Update XO game board"
```

## 6. Push changes

Send your commits to the shared remote repository:

```bash
git push
```

## 7. Check commit history

Show the recent commits:

```bash
git log --oneline
```

## Simple workflow

Use these commands in this order whenever you finish working:

```bash
git status
git add .
git diff --staged
git commit -m "Describe your changes"
git push
git status
```

**Remember:**
- `git add` stages your changes.
- `git commit` saves the staged changes locally.
- `git push` sends your commits to the shared repository.
- `git status` shows the current state.
- `git diff` shows unstaged edits.
- `git diff --staged` shows staged edits.
- `git log --oneline` shows commit history.
