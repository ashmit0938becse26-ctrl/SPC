#include<stdio.h>
int main()
{
    float r;
    float v;
    float pi=3.14;
    printf("enter the radius of the sphere: ");
    scanf("%f",&r);
    v=(4.0/3.0)*(pi)*(r*r*r);
    printf("the volume of the sphere is %.2f",v);
    return 0;
    

}