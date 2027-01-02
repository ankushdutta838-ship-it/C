/*Develop a program to calculate the GCD of two numbers using recursion.*/
#include <stdio.h>

int gcd(int a, int b) {
    if (b == 0)             // Base case
        return a;
    return gcd(b, a % b);
}

int main() {
    int a, b;
    printf("Enter 2 no.s:-");
    scanf("%d %d", &a, &b);
    printf("GCD: %d\n", gcd(a, b));
    return 0;
}