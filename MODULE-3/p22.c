/*Write a program to find the nth Fibonacci number using recursion.*/
#include <stdio.h>

int fib(int n) {
    if (n <= 1)           // Base case
        return n;
    return fib(n - 1) + fib(n - 2);
}

int main() {
    int n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        printf("%d ", fib(i));
    }
    printf("\n");
    return 0;
}