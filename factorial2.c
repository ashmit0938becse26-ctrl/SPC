#include<stdio.h>
int main()
{
    int n,f=1,a=1;
    printf("enter th number");
    scanf("%d",&n);
    // here the loop is used.
    while(a<=n)
    {
        f=f*a;
        a++;
//here the main work of the factorial
    }
    printf("the factorial is %d",f);

}
