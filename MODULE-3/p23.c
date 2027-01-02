/*Implement a program to demonstrate pass-by value 
and pass-by reference.*/
#include <stdio.h>

void byValue(int x) {
    x = 99;
}

void byReference(int *x) {
    *x = 99;
}

int main() {
    int a = 10;
    int b = 10;
    byValue(a);
    byReference(&b);
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    return 0;
}