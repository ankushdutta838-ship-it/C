/*Write a C program to calculate the factorial of a number using a while loop.*/
#include <stdio.h>

int main(){

    int n,f=1,i=1;
    printf("Enter a no. :- ");
    scanf("%d",&n);

    while (i<=n){
        f*=i;
        i++;
    }
    printf("Factorial: %d\n", f);
    return 0;

}