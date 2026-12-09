#include<stdio.h>
int main()
{
    int n;
    printf("Program 8: Even or Odd\n");
    printf("Enter a number: ");
    scanf("%d", &n);
 
    if (n & 1)
        printf("%d is Odd\n\n", n);
    else
        printf("%d is Even\n\n", n);
}