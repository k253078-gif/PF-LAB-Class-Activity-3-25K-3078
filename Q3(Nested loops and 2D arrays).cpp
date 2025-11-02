#include <stdio.h>

int main() {
    int i, j, k;
    int rows1, cols1, rows2, cols2;
    int mat1[3][3], mat2[3][3], result[3][3];

    // Input first matrix
    printf("Enter rows first matrix (max 3): ");
    scanf("%d", &rows1);
    printf("Enter columns first matrix (max 3): ");
    scanf("%d", &cols1);
    printf("Enter elements of first matrix:\n");
    for (i = 0; i < rows1; i++)
        for (j = 0; j < cols1; j++)
            scanf("%d", &mat1[i][j]);

    // Input second matrix
    printf("Enter rows second matrix (max 3): ");
    scanf("%d", &rows2);
    printf("Enter columns second matrix (max 3): ");
    scanf("%d", &cols2);
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < rows2; i++)
        for (j = 0; j < cols2; j++)
            scanf("%d", &mat2[i][j]);

    // Check if multiplication is possible
    if (cols1 != rows2) {
        printf("Matrix multiplication not possible!\n");
        return 0;
    }

    // Initialize result matrix to 0
    for (i = 0; i < rows1; i++)
        for (j = 0; j < cols2; j++)
            result[i][j] = 0;

    // Matrix multiplication
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols2; j++) {
            for (k = 0; k < cols1; k++) {
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    // Print result
    printf("\nResult Matrix:\n");
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols2; j++)
            printf("%d\t", result[i][j]);
        printf("\n");
    }

    return 0;
}

