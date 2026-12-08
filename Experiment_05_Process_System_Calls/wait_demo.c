#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main(void) {
    int status;
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        return EXIT_FAILURE;
    }

    if (pid == 0) {
        printf("[CHILD] Working... sleeping for 2 seconds.\n");
        sleep(2);
        printf("[CHILD] Exiting with status code 42.\n");
        exit(42);
    }

    printf("[PARENT] Waiting for child PID %ld...\n", (long)pid);
    pid_t terminated_child = wait(&status);

    if (terminated_child < 0) {
        perror("wait");
        return EXIT_FAILURE;
    }

    if (WIFEXITED(status)) {
        printf("[PARENT] Child PID %ld finished with exit code %d.\n",
               (long)terminated_child, WEXITSTATUS(status));
    }

    return 0;
}
