#include<stdio.h>
int main()
{
    int a,b,c,largest;
    scanf("%d%d%d",&a,&b,&c);
    largest=(a>=b && a>=c)?a:(b>=c && b>=a ?b:c);
    printf("the largest no is %d",largest);
    return 0;


}