#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
    mallopt(M_MMAP_THRESHOLD, 128 * 1024);
    printf("PID: %ld\n\n", (long)getpid());

    size_t small_size = 10 * 1024;
    printf("Requesting small allocation (%zu bytes)...\n", small_size);
    void *small_ptr = malloc(small_size);
    if (small_ptr == NULL) {
        perror("malloc small");
        return 1;
    }
    printf("Small allocation address: %p\n\n", small_ptr);

    size_t large_size = 500 * 1024;
    printf("Requesting large allocation (%zu bytes)...\n", large_size);
    void *large_ptr = malloc(large_size);
    if (large_ptr == NULL) {
        perror("malloc large");
        free(small_ptr);
        return 1;
    }
    printf("Large allocation address: %p\n\n", large_ptr);

    free(small_ptr);
    free(large_ptr);
    printf("Both allocations freed.\n");
    return 0;
}
