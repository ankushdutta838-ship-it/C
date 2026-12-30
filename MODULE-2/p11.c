/*Write a program using if-else statements to find the largest of three numbers.*/
#include <stdio.h>
int main(){

    int a ,b,c;
    printf("Enter 3 no.s :-");
    scanf("%d %d %d",&a,&b,&c);

    if(a>b && a>c){
        printf("Largest no. :- %d\n",a);
    }
    else if(b>a && b>c){
        printf("Largest no. :- %d\n",b);
    }
    else if(c>a && c>b){
        printf("Largest no. :- %d\n",c);
    }
    return 0;
}