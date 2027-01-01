/* Write a program to demonstrate the use of functions*/
#include <stdio.h>

int add(int a,int b)
{
    return a+b;
}

int main(){

    int x,y;
    printf("Enter 2 no.s:- ");
    scanf("%d %d",&x ,&y);
    int result=add(x,y);
    printf("Sum: %d\n", result);
    return 0;
}