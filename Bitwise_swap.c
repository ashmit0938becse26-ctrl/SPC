#include<stdio.h>
int main()
{
    int a,b;
    printf("enter the numbers");
    scanf("%d %d", &a, &b);
    printf("before swapp : a=%d , b=%d\n",a,b);
    a=a^b;//EXOR Operator is used here
    b=a^b;
    a=a^b;
    printf("After Swap: a=%d , b=%d\n",a,b);

}