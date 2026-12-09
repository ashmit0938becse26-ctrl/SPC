#include<stdio.h>
int main()
{
    int r;
    float pi=3.14159;
    float area;
    printf("enter the radius of the circle");
    scanf("%d",&r);
    area=(pi)*r*r;
    printf("the area of the circle is %.5f",area);
    return 0;
}