#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

int main(void) {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        return EXIT_FAILURE;
    }

    if (pid == 0) {
        printf("[CHILD] PID: %ld | Parent PID: %ld\n",
               (long)getpid(), (long)getppid());
    } else {
        printf("[PARENT] PID: %ld | Child PID: %ld\n",
               (long)getpid(), (long)pid);
    }

    return 0;
}
