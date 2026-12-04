#include <stdio.h>

int main() {
    int numbers[10];
    int sum = 0;
    int maximum;
    int minimum;
    int maxIndex = 0;
    float average;
    int i;

    printf("Enter 10 integers:\n");

    for (i = 0; i < 10; i++) {
        if (scanf("%d", &numbers[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    maximum = numbers[0];
    minimum = numbers[0];

    for (i = 0; i < 10; i++) {
        sum += numbers[i];

        if (numbers[i] > maximum) {
            maximum = numbers[i];
            maxIndex = i;
        }

        if (numbers[i] < minimum) {
            minimum = numbers[i];
        }
    }

    average = (float)sum / 10;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);
    printf("Max = %d at index %d\n", maximum, maxIndex);
    printf("Min = %d\n", minimum);

    return 0;
}
