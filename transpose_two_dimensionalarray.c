#include <stdio.h>

int main(void) {
    int a[3][3];

    printf("Enter the 9 elements of the 3x3 matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Transpose:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }

    return 0;
}