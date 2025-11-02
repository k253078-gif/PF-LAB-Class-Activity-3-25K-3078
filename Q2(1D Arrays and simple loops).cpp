#include <stdio.h>

int main() {
    int arr[10];
    int i, num, count;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the number to search: ");
    scanf("%d", &num);

    count = 0;
    for (i = 0; i < 10; i++) {
        if (arr[i] == num) {
            count++;
        }
    }

    if (count > 0) {
        printf("Number %d occurred %d time(s) in the array.\n", num, count);
    } else {
        printf("Number %d not found in the array.\n", num);
    }

    return 0;
}

