#include<stdio.h>
int main()
{
    int units;
    printf("enter the units : ");
    scanf("%d",&units);
    if(units<=100)
    {
        printf("the bill is rupees 5 ");

    }
    else if(units>100 && units<=200)
    {
        printf("the next bill is rupees 15");
    }
    else if(units >200 && units<=300)
    {
        printf("the next bill is rupees 25");
    }
    else
    {
        printf("the bill is zero");
    }
}