#include<stdio.h>
int main()
{
    int a,b,c,total,average;
    printf("enter the thr numbers: ");
    scanf("%d%d%d",&a,&b,&c);
    total=a+b+c;
    average=total/3;
    printf("the average of three numbers is %d ",average);
    return 0;
}

