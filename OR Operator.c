#include<stdio.h>
int main()
// age less than 18 or age greater than 60
{
    int age;
    printf("enter the age");
    scanf("%d",&age);
    if(age <18 || age>60 )
    {
        printf("Eligible");
    }
    else{
        printf("not eligible");
    }

}