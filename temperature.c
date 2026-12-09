#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    float avg;
    printf("enter the first\n");
    scanf("%d",&a);
    printf("enter the second\n");
    scanf("%d",&b);
    printf("enter the third\n");
    scanf("%d",&c);
    printf("enter the fourth\n ");
    scanf("%d",&d);
    printf("enter the fifth\n ");
    scanf("%d",&e);
   
    avg = (a+b+c+d+e)/5;
    // printf("total is %d\n",&total);
    printf("the average is %f\n", avg);

}