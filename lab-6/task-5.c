#include <stdio.h>

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};
    size_t length = sizeof(numbers) / sizeof(numbers[0]);
    size_t i;

    printf("Original array:\n");
    for (i = 0; i < length; i++) {
        printf("numbers[%zu] = %d\n", i, numbers[i]);
    }

    numbers[2] = 60;

    printf("\nArray after changing the 3rd element:\n");
    for (i = 0; i < length; i++) {
        printf("numbers[%zu] = %d\n", i, numbers[i]);
    }

    printf("\nArray in reverse order:\n");
    for (i = length; i > 0; i--) {
        printf("%d ", numbers[i - 1]);
    }
    printf("\n");

    return 0;
}