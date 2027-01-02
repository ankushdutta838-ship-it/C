/* Implement a program using recursion to find the factorial of a number.*/
#include <stdio.h>

int fact(int n){
    if(n==0 || n==1){     //Base case
        return 1;
    }
    return n*fact(n-1);   // Recursion is taking place here.
}

int main(){
    int n;
    printf("Enter a number:\n");
    scanf("%d", &n);
    printf("Factorial: %d\n", fact(n));
    return 0;
}