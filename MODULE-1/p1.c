/*Write a C program to demonstrate the use of variables and constants.*/
#include <stdio.h>

#define PI 3.14

int main() {
    int a = 10;
    const int b = 20;
    printf("a = %d\nb = %d\nPI = %.2f\n",a,b,PI);
    return 0;
}