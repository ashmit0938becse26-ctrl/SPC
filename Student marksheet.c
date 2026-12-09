#include<stdio.h>
int main()
{
    char name[50];
    int age;
    float marks1,marks2,marks3,marks4;;
    float total,average;

    // take input from user
    printf("Enter your name: ");
    scanf("%49s",name);
    printf("Enter your age: ");
    scanf("%d",&age);
    printf("Enter marks for three subjects: ");
    scanf("%f%f%f%f",&marks1,&marks2,&marks3,marks4);
    

    // calculate total and average
    total=marks1+marks2+marks3,marks4;;
    average=total/4;

    // display the results
    printf("\n==================\n");
    printf("Student Details\n");
    printf("Name: %s\n",name);
    printf("Age: %d\n",age);
    printf("Total marks: %.2f\n",total);
    printf("Average marks: %.2f\n",average);    
    printf("==================\n");





    return 0;
}