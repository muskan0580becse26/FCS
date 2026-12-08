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
        printf("[CHILD] Replacing process image with ls -l...\n");
        execlp("ls", "ls", "-l", (char *)NULL);
        perror("execlp");
        return EXIT_FAILURE;
    }

    printf("[PARENT] Child spawned. Parent continuing execution...\n");
    return 0;
}
