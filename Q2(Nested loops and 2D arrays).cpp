#include <stdio.h>

int main() {
    int matrix1[5][5], matrix2[5][5], rows1, cols1, rows2, cols2;
    int i, j;

    // Input first matrix
    printf("Enter rows first matrix (max 5x5): \n");
    scanf("%d", &rows1);
    printf("Enter columns first matrix (max 5x5): \n");
    scanf("%d", &cols1);
    printf("Enter elements of first matrix:\n");
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols1; j++) {
            scanf("%d", &matrix1[i][j]);
        }
    }

    // Input second matrix
    printf("Enter rows second matrix (max 5x5): \n");
    scanf("%d", &rows2);
    printf("Enter columns second matrix (max 5x5): \n");
    scanf("%d", &cols2);
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < rows2; i++) {
        for (j = 0; j < cols2; j++) {
            scanf("%d", &matrix2[i][j]);
        }
    }

    printf("\n--- Matrix Analysis ---\n");

    // Initialize flags for matrix1
    int isSquare = (rows1 == cols1);
    int isZero = 1, isIdentity = 1, isDiagonal = 1, isScalar = 1;
    int isUpper = 1, isLower = 1, isSymmetric = 1, isSkewSymmetric = 1;
    int isRowMatrix = (rows1 == 1);
    int isColumnMatrix = (cols1 == 1);
    int isNull = 1;
    int diagonalValue = matrix1[0][0];

    // Check properties
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols1; j++) {
            int val = matrix1[i][j];
            if (val != 0) isZero = 0;
            if (i != j && val != 0) isIdentity = 0;
            if (i == j && val != 1) isIdentity = 0;
            if (i != j && val != 0) isDiagonal = 0;
            if (i == j && val != diagonalValue) isScalar = 0;
            if (i > j && val != 0) isUpper = 0;
            if (i < j && val != 0) isLower = 0;
            if (isSquare) {
                if (matrix1[i][j] != matrix1[j][i]) isSymmetric = 0;
                if (matrix1[i][j] != -matrix1[j][i]) isSkewSymmetric = 0;
            }
            if (val != 0) isNull = 0;
        }
    }

    // Singular / Non-Singular
    int determinant = 0;
    if (isSquare) {
        if (rows1 == 1) determinant = matrix1[0][0];
        else if (rows1 == 2) determinant = matrix1[0][0]*matrix1[1][1] - matrix1[0][1]*matrix1[1][0];
        else if (rows1 == 3)
            determinant = matrix1[0][0]*(matrix1[1][1]*matrix1[2][2]-matrix1[1][2]*matrix1[2][1])
                        - matrix1[0][1]*(matrix1[1][0]*matrix1[2][2]-matrix1[1][2]*matrix1[2][0])
                        + matrix1[0][2]*(matrix1[1][0]*matrix1[2][1]-matrix1[1][1]*matrix1[2][0]);
    }

    // Idempotent and Nilpotent check
    if (isSquare) {
        int square[5][5] = {0};
        for (i = 0; i < rows1; i++) {
            for (j = 0; j < cols1; j++) {
                square[i][j] = 0;
                for (int k = 0; k < cols1; k++) {
                    square[i][j] += matrix1[i][k] * matrix1[k][j];
                }
            }
        }
        int isIdempotent = 1, isNilpotent = 1;
        for (i = 0; i < rows1; i++) {
            for (j = 0; j < cols1; j++) {
                if (square[i][j] != matrix1[i][j]) isIdempotent = 0;
                if (square[i][j] != 0) isNilpotent = 0;
            }
        }
        if (isIdempotent) printf("- Idempotent Matrix\n");
        if (isNilpotent) printf("- Nilpotent Matrix\n");
    }

    // Print all detected types
    if (isSquare) printf("- Square Matrix\n");
    else printf("- Rectangular Matrix\n");
    if (isZero) printf("- Zero Matrix\n");
    if (isIdentity && isSquare) printf("- Identity Matrix\n");
    if (isDiagonal && isSquare) printf("- Diagonal Matrix\n");
    if (isScalar && isSquare) printf("- Scalar Matrix\n");
    if (isUpper && isSquare) printf("- Upper Triangular Matrix\n");
    if (isLower && isSquare) printf("- Lower Triangular Matrix\n");
    if (isSymmetric && isSquare) printf("- Symmetric Matrix\n");
    if (isSkewSymmetric && isSquare) printf("- Skew-Symmetric Matrix\n");
    if (isSquare) {
        if (determinant == 0) printf("- Singular Matrix\n");
        else printf("- Non-Singular Matrix\n");
    }
    if (isRowMatrix) printf("- Row Matrix\n");
    if (isColumnMatrix) printf("- Column Matrix\n");
    if (isNull) printf("- Null Matrix\n");

    // Check equality of matrices
    int equal = 1;
    if (rows1 != rows2 || cols1 != cols2) equal = 0;
    else {
        for (i = 0; i < rows1; i++) {
            for (j = 0; j < cols1; j++) {
                if (matrix1[i][j] != matrix2[i][j]) equal = 0;
            }
        }
    }
    if (equal) printf("- Equal to Matrix 2\n");
    else printf("- Not equal to Matrix 2\n");

    return 0;
}

