#include <stdio.h>

int main() {
    int matrix[3][3];
    int transpose[3][3];
    int cofactor[3][3];
    float inverse[3][3];
    int i, j;

    // Inputmatrix
    printf("Enter elements of 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &matrix[i][j]);

    //original matrix
    printf("\nOriginal Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%d\t", matrix[i][j]);
        printf("\n");
    }

    // Transpose
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            transpose[j][i] = matrix[i][j];

    printf("\nTranspose Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%d\t", transpose[i][j]);
        printf("\n");
    }

    // Determinant
    int det;
    det = matrix[0][0]*(matrix[1][1]*matrix[2][2] - matrix[1][2]*matrix[2][1])
        - matrix[0][1]*(matrix[1][0]*matrix[2][2] - matrix[1][2]*matrix[2][0])
        + matrix[0][2]*(matrix[1][0]*matrix[2][1] - matrix[1][1]*matrix[2][0]);

    printf("\nDeterminant: %d\n", det);
    
    // Cofactor
        cofactor[0][0] =  (matrix[1][1]*matrix[2][2] - matrix[1][2]*matrix[2][1]);
        cofactor[0][1] = -(matrix[1][0]*matrix[2][2] - matrix[1][2]*matrix[2][0]);
        cofactor[0][2] =  (matrix[1][0]*matrix[2][1] - matrix[1][1]*matrix[2][0]);

        cofactor[1][0] = -(matrix[0][1]*matrix[2][2] - matrix[0][2]*matrix[2][1]);
        cofactor[1][1] =  (matrix[0][0]*matrix[2][2] - matrix[0][2]*matrix[2][0]);
        cofactor[1][2] = -(matrix[0][0]*matrix[2][1] - matrix[0][1]*matrix[2][0]);

        cofactor[2][0] =  (matrix[0][1]*matrix[1][2] - matrix[0][2]*matrix[1][1]);
        cofactor[2][1] = -(matrix[0][0]*matrix[1][2] - matrix[0][2]*matrix[1][0]);
        cofactor[2][2] =  (matrix[0][0]*matrix[1][1] - matrix[0][1]*matrix[1][0]);
        
        printf("\nCofactor Matrix:\n");
        for(i=0; i<3; i++) {
            for(j=0; j<3; j++)
                printf("%d\t", cofactor[i][j]);
            printf("\n");
        }
        int adj[3][3];
        for(i=0; i<3; i++)
            for(j=0; j<3; j++)
                adj[i][j] = cofactor[j][i];

 		//Adjoint
        printf("\nAdjoint Matrix:\n");
        for(i=0; i<3; i++) {
            for(j=0; j<3; j++)
                printf("%d\t", adj[i][j]);
            printf("\n");
        }

    if(det == 0) {
        printf("\nInverse does not exist (singular matrix).\n");
    } else {
        //Inverse
        printf("\nInverse Matrix:\n");
        for(i=0; i<3; i++) {
            for(j=0; j<3; j++)
                printf("%.2f\t", adj[i][j]/(float)det);
            printf("\n");
        }
    }

    return 0;
}

