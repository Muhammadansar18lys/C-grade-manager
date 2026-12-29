# Git workflow

## Upload the project

The repository was created on GitHub first, then cloned and filled in locally.

```bash
git clone https://github.com/Muhammadansar18lys/C-grade-manager.git
cd C-grade-manager
git add .
git commit -m "Describe the change"
git push -u origin main
```

![Pushing main](screenshots/git-push.png)

![The repository on GitHub](screenshots/github-repository.png)

## Work on a branch

```bash
git switch -c feature/strict-input-validation
git add .
git commit -m "Describe the change"
git push -u origin feature/strict-input-validation
```

![Pushing the feature branch](screenshots/git-push-branch.png)

Then open a pull request on GitHub from the branch into `main`, review the changes and merge it. Afterwards, update the local copy:

```bash
git switch main
git pull
```

Example: [pull request 1](https://github.com/Muhammadansar18lys/C-grade-manager/pull/1) added strict input validation.

![The merged pull request](screenshots/github-pull-request.png)

## Add a collaborator

On GitHub, open **Settings → Collaborators → Add people**, enter the person's username and send the invitation. They must accept it before they can push.
