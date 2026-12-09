#include<stdio.h>
int main()
//  write a program to swap two numbers.

{
    int a,b,c;
    printf("enter the two numbers");
    scanf("%d%d",&a,&b);
    c=a;
    a=b;
    b=c;
    printf("a is %d\n",a);
    printf("b is %d\n",b);
    return 0;
}