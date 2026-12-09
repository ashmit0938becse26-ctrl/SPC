#include<stdio.h>
int main()
{
    int x=10;
    int *P=&x;
    *P=50;// changing value of x.
    printf("value of x is %d\n",x);

    return 0;
}