#include<stdio.h>
int main()
{
    float attendance;
    printf("enter the marks of the students");
    scanf("%f",&attendance);
    if(attendance>=50)
    {
        printf("the student is eligible to appear in final examination");
    }
    else
    {
        printf("the student is not eligible");
    }
}

