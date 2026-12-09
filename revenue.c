#include<stdio.h>
int main()
{
    int N,T;
   

    float P,C;
    float totalrevenue,finalrevenue;
    scanf("%d",&N);
    scanf("%d",&T);
    scanf("%f",&P);
    scanf("%f",&C);
    totalrevenue=N*P;
    finalrevenue=totalrevenue-C;
    printf("the total revenue is %.2f",&totalrevenue);
    printf("the final revenue is %.2f",&finalrevenue);
    printf("Target is %s\n",(N>=T ? "Yes" : "No"));
    printf("number is greater than is %s\n ",(finalrevenue > 5000 ? "Yes" : "No"));
    return 0;

}