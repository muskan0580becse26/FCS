#define _DEFAULT_SOURCE
#include <stdint.h>
#include <stdio.h>
#include <unistd.h>

int main(void) {
    void *start_break = sbrk(0);
    if (start_break == (void *)-1) {
        perror("sbrk");
        return 1;
    }

    printf("[START] Program break: %p\n", start_break);

    intptr_t increment = 128 * 1024;
    void *previous_break = sbrk(increment);
    if (previous_break == (void *)-1) {
        perror("sbrk expansion");
        return 1;
    }

    void *new_break = sbrk(0);
    printf("[AFTER +128 KB]\n");
    printf("Previous break: %p\n", previous_break);
    printf("New break:      %p\n", new_break);
    printf("Address offset: %td bytes\n",
           (char *)new_break - (char *)previous_break);

    if (sbrk(-increment) == (void *)-1) {
        perror("sbrk restore");
        return 1;
    }

    printf("[RESTORED] Program break: %p\n", sbrk(0));
    return 0;
}
