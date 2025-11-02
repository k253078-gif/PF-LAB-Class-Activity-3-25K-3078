#include <stdio.h>

int main() {
    int arr[3][3][3];
    int i, j, k;
    int layerSum, totalSum = 0;
    int maxVal, minVal;

    // Input elements for the 3x3x3 array
    printf("Enter elements for a 3x3x3 array:\n");
    for (i = 0; i < 3; i++) {       // layer
        printf("Layer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {   // row
            for (k = 0; k < 3; k++) { // column
                scanf("%d", &arr[i][j][k]);
            }
        }
    }

    // Initialize max and min values
    maxVal = arr[0][0][0];
    minVal = arr[0][0][0];

    // Process each layer
    for (i = 0; i < 3; i++) {
        layerSum = 0;
        printf("\nLayer %d elements:\n", i + 1);

        // Print layer and calculate layer sum
        for (j = 0; j < 3; j++) {
            int rowSum = 0;
            for (k = 0; k < 3; k++) {
                int val = arr[i][j][k];
                printf("%d\t", val);
                layerSum += val;
                totalSum += val;
                rowSum += val;
                if (val > maxVal) maxVal = val;
                if (val < minVal) minVal = val;
            }
            printf("| Row %d sum: %d\n", j + 1, rowSum);
        }

        // Calculate column sums
        printf("Column sums: ");
        for (k = 0; k < 3; k++) {
            int colSum = 0;
            for (j = 0; j < 3; j++) {
                colSum += arr[i][j][k];
            }
            printf("%d\t", colSum);
        }
        printf("\nLayer %d total sum: %d\n", i + 1, layerSum);
    }

    // Overall analysis
    printf("\nOverall sum of all elements: %d\n", totalSum);
    printf("Maximum value in the array: %d\n", maxVal);
    printf("Minimum value in the array: %d\n", minVal);

    return 0;
}

