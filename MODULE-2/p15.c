/*Implement a program to reverse a given number using a do-while loop.*/
#include <stdio.h>

int main() {
    int n, rev = 0, rem;
    printf("Enter an integer: ");
    scanf("%d", &n);

    do {
        rem = n % 10;
        rev = rev * 10 + rem;
        n /= 10;
    } while (n != 0);

    printf("Reversed number: %d\n", rev);
    return 0;
}