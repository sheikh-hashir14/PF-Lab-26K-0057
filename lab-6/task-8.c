
#include <stdio.h>

int main() {
    int arr[7];

    printf("Enter 7 integers: ");
    for (int i = 0; i < 7; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Sorted: ");
    for (int i = 0; i < 7; i++) {
        printf("%d", arr[i]);
        if (i < 6) {
            printf(" ");
        }
    }
    printf("\n");

    int largest = arr[6];
    int found = 0;

    for (int i = 5; i >= 0; i--) {
        if (arr[i] < largest) {
            printf("Second largest = %d\n", arr[i]);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("All elements are equal.\n");
    }

    return 0;
}
