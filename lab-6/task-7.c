#include <stdio.h>

int main(){
    int arr[8];
    int key;
    int found = 0;
    int greaterCount = 0;
    int i;
    int temp;

    printf("Enter 8 integers: ");
    for (i = 0; i < 8; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter key: ");
    scanf("%d", &key);

    printf("Found at: ");
    for (i = 0; i < 8; i++) {
        if (arr[i] == key) {
            if (found) {
                printf(", ");
            }
            printf("%d", i);
            found = 1;
        }

        if (arr[i] > key) {
            greaterCount++;
        }
    }

    if (!found) {
        printf("Not found");
    }

    printf("\nGreater than key: %d\n", greaterCount);

    for (i = 0; i < 8 / 2; i++) {
        temp = arr[i];
        arr[i] = arr[7 - i];
        arr[7 - i] = temp;
    }

    printf("Reversed array: ");
    for (i = 0; i < 8; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}
