/*Write a program to find the maximum and minimum of three numbers.
*/
#include <stdio.h>

int main() {
    int a = 10, b = 25, c = 15;
    int max = (a > b) ? (a > c ? a : c) : (b > c ? b : c);
    int min = (a < b) ? (a < c ? a : c) : (b < c ? b : c);
    printf("Max: %d, Min: %d\n", max, min);
    return 0;
}