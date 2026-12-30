/*Implement a C program using switch-case to perform arithmetic operations.
*/
#include <stdio.h>

int main(){
    char op;
    float a,b;

    printf("Enter 2 no.s:- ");
    scanf("%f %f",&a,&b);

    printf("Enter the arthemetic operation u want to perform (+,-,*,/):-");
    scanf(" %c", &op);

    switch(op){
        case '+':
        printf("Result : %.2f\n",a+b);
        break;
        case '-':
        printf("Result : %.2f\n",a-b);
        break;
        case '*':
        printf("Result : %.2f\n",a*b);
        break;
        case '/':
        printf("Result : %.2f\n",a/b);
        break;
        default:
        printf("Invalid operator\n");
    }
    return 0;
}