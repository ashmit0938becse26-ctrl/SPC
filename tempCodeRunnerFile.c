#include<stdio.h>

void printhello();
void printgoodbye();      //prototype

int main()
{
            printhello();
            printgoodbye();                   // calling the function
}
//defination
void printhello()
{
    printf("Hello how are you\n");
}
void printgoodbye()
{
    printf("GOODBYE\n");
}