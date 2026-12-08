#include <stdio.h>
#include "calc.h"

int main(void) {
    int sum = add(3, 4);
    int difference = subtract(3, 2);
    int product = multiply(3, 2);

    printf("Welcome to main\n");
    printf("Sum is %d\n", sum);
    printf("Subtraction is %d\n", difference);
    printf("Multiplication is %d\n", product);

    return 0;
}
