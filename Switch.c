#include<stdio.h>
int main()
{
    int day;
    printf("enter the number");
    scanf("%d",&day);
    switch(day)
    {
        case 1:
        printf("sunday\n");
        break;
        case 2:
        printf("Monday\n");
        break;
        case 3:
        printf("tuesday\n");
        break;
        default:
        printf("ivalid input\n");
    }
}