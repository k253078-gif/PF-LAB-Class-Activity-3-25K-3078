#include <stdio.h>

int main() {
    int arr[5], temp, i;

    printf("Enter 5 integers: \n");
    for(i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    temp = arr[4];

    for(i = 3; i >= 0; i--) {
        arr[i+1] = arr[i];
    }

    arr[0] = temp;

    printf("Shifted array: ");
    for(i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

