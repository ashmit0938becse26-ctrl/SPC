#include <stdio.h>

int main() {
    int a, b;
    char op;

    // Input two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    
    printf("Choose +-*/");
    scanf(" %c", &op);
    
    if(op == '+')
        printf("Result = %d\n", a + b);
    else if(op == '-')
        printf("Result = %d\n", a - b);
    else if(op == '*')
        printf("Result = %d\n", a * b);
    else if(op == '/')
        if(b != 0)
            printf("Result = %d\n", a / b);
        else
            printf("Error! Division by zero.\n");
    else
        printf("Invalid choice.\n");

    return 0;
}
