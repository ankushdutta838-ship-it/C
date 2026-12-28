/*Demonstrate the use of conditional operators in a C program.*/
#include <stdio.h>

int main() {
    int a = 10, b = 20;
    int max = (a > b) ? a : b;
    printf("Maximum: %d\n", max);
    return 0;
}