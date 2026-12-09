#include<stdio.h>
int main()
{
    int divisor,dividend;
    float remainder;
    printf("enter the two numbers");
    scanf("%d%d",&divisor,&dividend);
    remainder=divisor/dividend;
    
    
    printf("the remainder is equal to %2f",remainder);
    return 0;
}