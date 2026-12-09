#include<stdio.h>
int main()
{
    int score;
    printf("enter the score ");
    scanf("%d", &score);
    if(score >100 || score <0)
    {
        printf("Invalid");
    }
    else if(score >= 75)
    {
        printf("Grade is A");
    }
    else if(score >= 50)
    {
        printf("Grade is B");

    }
    else if (score >= 35)
    {
        printf("Grade is C");
    }
    else
    {
        printf("Grade is D");
    }
    return 0;

}