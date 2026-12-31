/*Write a C program to print the Fibonacci series up to n terms.*/
#include <stdio.h>

int main() {
    int n, a = 0, b = 1, c;
    printf("Upto how many terms u want to print:-\n"); 
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}