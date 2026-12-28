/*Develop a program to swap two numbers without using a temporary variable.*/
#include <stdio.h>

int main() {
    int a = 5, b = 10,t;
    t=a;
    a=b;
    b=t;
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}