#include <stdio.h>
int main()
{
    float u,t,a,S;
    printf("Enter initial velocity: ");
    scanf("%f", &u);

    printf("Enter  the acceleration: ");
    scanf("%f",&a);
    printf("Enter  the time: ");
    scanf("%f",&t);
    S=u*t+1/2*a*t*t;
    printf("the distance is %.2f",S);
    return 0;
}


