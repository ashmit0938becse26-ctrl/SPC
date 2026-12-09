#include<stdio.h>
int main()
{
    double a,b;
    char op;
    printf("Enter the two no and the operator ");
    scanf("%lf %lf %c",&a,&b,&op);
    switch(op){
        case '+':
        printf("%.2f",a+b);
        break;
        case '-':
        printf("%.2f",a-b);
        break;
        case '*':
        printf("%.2f",a*b);
        break;
        case '/':
        if(b == 0)
        {
            printf("Division Error");
        }
        else{
        printf("%.2f",a/b);
        }
        default:printf("Unknown Error '%c'\n",op);

    }
    return 0;

}