#include<stdio.h>
int main()
{
    int a, b;
    printf("Program 7: All operators with your input\n");
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
 
    printf("%d & %d  = %d\n", a, b, a & b);
    printf("%d | %d  = %d\n", a, b, a | b);
    printf("%d ^ %d  = %d\n", a, b, a ^ b);
    printf("~%d      = %d\n", a, ~a);
    printf("%d << 1  = %d\n", a, a << 1);
    printf("%d >> 1  = %d\n\n", a, a >> 1);
}