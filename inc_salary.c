#include<stdio.h>
int main()

{
    float salary;
    printf("enter the salary ");
    scanf("%f",&salary);
    salary+=salary*0.10;
    printf("updated salary after 10 percent increase= %.2f\n ",salary);
    return 0;

}