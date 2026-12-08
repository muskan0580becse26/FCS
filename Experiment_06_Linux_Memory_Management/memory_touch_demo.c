#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

int main(void) {
    printf("Process PID: %ld\n", (long)getpid());
    printf("Press Enter to allocate virtual memory...");
    (void)getchar();

    size_t size = 100U * 1024U * 1024U;
    char *buffer = malloc(size);
    if (buffer == NULL) {
        perror("malloc");
        return 1;
    }

    printf("[MALLOC COMPLETE] Allocated 100 MB.\n");
    printf("Press Enter to write to the allocated memory...");
    (void)getchar();

    memset(buffer, 'A', size);
    printf("[TOUCH COMPLETE] Wrote to 100 MB of memory.\n");
    printf("Press Enter to exit...");
    (void)getchar();

    free(buffer);
    return 0;
}
