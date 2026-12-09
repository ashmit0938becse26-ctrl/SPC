#include<stdio.h>
int main()
// write a program to make the calculator.
{
    int a,b;
    char op;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    printf("enter operator(+,-,/,*) :");
    scanf("%C",&op);
    if(op=='+')
    {
        printf("result is %d",a+b);
    }
    else if(op=='-')
    {
        printf("result is %d",a-b);
    }
    else if(op=='*')
    {
        printf("result is %d",a*b);
    }
    else if(op=='/')
    {
        printf("result is %d",a/b);
    }
    else
    {
        printf("Invalid Operator");
    }
    
    
    return 0;
}