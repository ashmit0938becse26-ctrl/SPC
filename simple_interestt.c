#include<stdio.h>
int main()
{
    float p;
    int t;
    float r;
    float si;
    printf("enter the principle : ");
    scanf("%f",&p);
    printf("enter the time");
    scanf("%d",&t);
    printf("enter the rate of the interest");
    scanf("%f",&r);
    

    si = (p*t*r)/100;
    printf("Simple Interest is: %.2f", si);
    return 0;
}