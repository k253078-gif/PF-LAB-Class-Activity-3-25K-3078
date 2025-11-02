#include <stdio.h>

int main() {
    int arr[3][3][3]; // 3x3x3 matrix
    int i, j, k;

    // Input elements for the 3x3x3 matrix
    printf("Enter 27 elements for a 3x3x3 matrix:\n");
    for (i = 0; i < 3; i++) { // Layer
        printf("Layer %d:\n", i + 1);
        for (j = 0; j < 3; j++) { // Row
            for (k = 0; k < 3; k++) { // Column
                scanf("%d", &arr[i][j][k]);
            }
        }
    }

    // Display matrix 
    for (i = 0; i < 3; i++) {
        printf("\nLayer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("%d\t", arr[i][j][k]);
            }
            printf("\n");
        }
    }

    // Compare Layer 1 and Layer 2
    int identical12 = 1;
    for (i = 0; i < 3 && identical12; i++) {
        for (j = 0; j < 3; j++) {
            if (arr[0][i][j] != arr[1][i][j]) {
                identical12 = 0;
                break;
            }
        }
    }

    // Compare Layer 1 and Layer 3
    int identical13 = 1;
    for (i = 0; i < 3 && identical13; i++) {
        for (j = 0; j < 3; j++) {
            if (arr[0][i][j] != arr[2][i][j]) {
                identical13 = 0;
                break;
            }
        }
    }

    // Compare Layer 2 and Layer 3
    int identical23 = 1;
    for (i = 0; i < 3 && identical23; i++) {
        for (j = 0; j < 3; j++) {
            if (arr[1][i][j] != arr[2][i][j]) {
                identical23 = 0;
                break;
            }
        }
    }

    // Display results
    printf("\nLayer Similarity Analysis:\n");
    if (identical12)
        printf("Layer 1 and Layer 2 are identical.\n");
    else
        printf("Layer 1 and Layer 2 are distinct.\n");

    if (identical13)
        printf("Layer 1 and Layer 3 are identical.\n");
    else
        printf("Layer 1 and Layer 3 are distinct.\n");

    if (identical23)
        printf("Layer 2 and Layer 3 are identical.\n");
    else
        printf("Layer 2 and Layer 3 are distinct.\n");

    return 0;
}

