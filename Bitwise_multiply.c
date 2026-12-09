#include<stdio.h>
int main()
{
    int n;
    printf("Program 10: Multiply and Divide by 2\n");
    printf("Enter a number: ");
    scanf("%d", &n);
 
    printf("%d x 2 = %d\n", n, n << 1);
    printf("%d / 2 = %d\n\n", n, n >> 1);
}