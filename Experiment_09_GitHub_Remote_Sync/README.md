# Experiment 9: GitHub repository and remote synchronization

Create an empty repository on GitHub, then run these commands from a local project folder. Replace the example URL with the HTTPS or SSH URL of your own repository.

    git init
    git add .
    git commit -m "Initial commit"
    git branch -M main
    git remote add origin https://github.com/USERNAME/REPOSITORY.git
    git push -u origin main

To make another local copy:

    git clone https://github.com/USERNAME/REPOSITORY.git

After editing and committing in the clone, push the update. In the original local copy, retrieve it with:

    git pull origin main

Do not put passwords or personal access tokens in this repository or in scripts.
