#include <stdio.h>

int main()
{
    int n, count = 0;

    printf("Enter numbers (0 to stop):\n");

    while (1)
    {
        scanf("%d", &n);

        if (n == 0)
        {
            break;
        }

        if (n < 0)
        {
            continue;
        }

        while (n > 0 && n % 7 == 0)
        {
            printf("%d is a positive multiple of 7.\n", n);
            
        }
    }

  
    return 0;
}