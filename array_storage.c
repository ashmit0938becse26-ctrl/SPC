#include<stdio.h>
int main()
{
    int a[]={2,4,8,12,16,18};
    int n = sizeof(a)/sizeof(a[0]);
    for(int i=0;i<n;i++)
    {
        printf("%d",a[i]);

    }
    printf("\n%d\n",n);
    return 0;
}