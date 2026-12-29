/*Implement a program to calculate the area of a circle.*/
#include <stdio.h>

#define PI 3.14159

int main() {
    float r = 5.0;
    float area = PI * r * r;
    printf("Area of circle: %.2f\n", area);
    return 0;
}