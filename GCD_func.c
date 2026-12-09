#include<stdio.h>
//declaration
void gcd();
//function call
int main()
{
  gcd();
  return 0;
}
//defination
void gcd(){
     int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    while (b != 0)
    {
        temp = b;
        b = a % b;
        a = temp;
    }

    printf("GCD = %d", a);
}