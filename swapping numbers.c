#include<stdio.h>
int main()
{
    int a,b;
    printf("enter the three numbers\n");
    scanf("%d%d",&a,&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("after swapping the numbers are %d\n and %d\n",a,b);
    
}