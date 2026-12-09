#include<stdio.h>
int main()
{
    int a,b,max;
    printf("enter the two numbers ");

    scanf("%d%d",&a,&b);
    max=(a>b)?a:b;
    printf("lrgest no is %d ",max);
    return 0;

}