# Experiment 5: Process system calls

These programs demonstrate fork(), exec(), and wait() on Linux.

Compile and run each program separately:

    gcc -Wall -Wextra -std=c11 main.c -o fork_demo
    ./fork_demo

    gcc -Wall -Wextra -std=c11 exec_demo.c -o exec_demo
    ./exec_demo

    gcc -Wall -Wextra -std=c11 wait_demo.c -o wait_demo
    ./wait_demo

The examples use POSIX APIs and are intended for Linux/Ubuntu.
