#include<stdio.h>
int main()
// program to find the greatest of three numbers
{
    int a,b,c;
    printf("enter the three integers :");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b)
    {
        printf("the greatest number is : %d",a);
    }
    else if(b>c)
    {
        printf("The greatest number is :%d",b);
    }
    else if (c>a)
    {
        printf("the greatest number is :%d",c);
    }
    return 0;
}

