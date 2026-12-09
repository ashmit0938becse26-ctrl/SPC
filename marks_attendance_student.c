#include<stdio.h>
int main()
{
    float marks,attendance;
    printf("enter the marks of the student");
    scanf("%f",&marks);
    printf("enter the attendance");
    scanf("%f",&attendance);
    if(marks>=80 && attendance>=85)
    {
    printf("the student gets scholarship");
    }
    else
    {
    printf("the student not get scholarship");
    }
    
}