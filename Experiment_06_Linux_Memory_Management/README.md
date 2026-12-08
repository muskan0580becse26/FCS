# Experiment 6: Linux memory management

This practical uses free and vmstat, then demonstrates sbrk(), malloc() allocation behavior, and virtual versus resident memory.

Compile each C example separately:

    gcc -Wall -Wextra -std=c11 main.c -o sbrk_demo
    ./sbrk_demo

    gcc -Wall -Wextra -std=c11 malloc_thresholds.c -o malloc_thresholds
    ./malloc_thresholds

    gcc -Wall -Wextra -std=c11 memory_touch_demo.c -o memory_touch_demo
    ./memory_touch_demo

The third program allocates and writes to 100 MB of memory and pauses for Enter at each step. Use it in a Linux/Ubuntu environment. Inspect its process in a second terminal with pmap -x PID or cat /proc/PID/maps.

System overview commands:

    free -h
    vmstat 1 3
