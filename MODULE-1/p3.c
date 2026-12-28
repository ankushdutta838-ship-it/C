/* Develop a program to showcase the use of relational and logical operators.*/
#include <stdio.h>

int main() {
    int a = 5, b = 10;
    printf("a < b: %d\n", a < b);
    printf("Logical AND: %d\n", (a < b) && (b > 0));
    printf("Logical OR: %d\n", (a > b) || (b == 10));
    printf("Logical NOT: %d\n", !(a == b));
    return 0;
}