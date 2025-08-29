#include <stdio.h>

int main()
{
    int num1,num2;
    float result;
    char op;
    printf("enter the first number: ");
    scanf("%d",&num1);
    printf("enter the second number: ");
    scanf("%d",&num2);
    printf("chose operator(+,-,*,/,%%): ");
    scanf(" %c",&op);

    switch(op)
    {
        case '+':
            result = num1+num2;
            break;
        case '-':
            result = num1-num2;
            break;
        case '*':
            result = num1*num2;
            break;
        case '/':
            result = num1/num2;
            break;
        case '%':
            result = num1%num2;
            break;
        default:
            printf("the operator is invalide\n");
            break;
    }
    printf("%d %c %d = %f\n",num1,op,num2,result);

    return 0;
}

