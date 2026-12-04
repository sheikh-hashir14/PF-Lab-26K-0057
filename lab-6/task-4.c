#include <stdio.h>

int main() {
    int choice;
    int number;
    int i;

    do {
        printf("\nMenu\n");
        printf("1. Check even or odd\n");
        printf("2. Print the square of a number\n");
        printf("3. Print numbers from 1 to the entered value\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid choice\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("Enter a number: ");
                if (scanf("%d", &number) != 1) {
                    printf("Invalid input\n");
                    return 1;
                }

                if (number % 2 == 0) {
                    printf("%d is even\n", number);
                } else {
                    printf("%d is odd\n", number);
                }
                break;

            case 2:
                printf("Enter a number: ");
                if (scanf("%d", &number) != 1) {
                    printf("Invalid input\n");
                    return 1;
                }

                printf("Square = %lld\n", (long long)number * number);
                break;

            case 3:
                printf("Enter a positive value: ");
                if (scanf("%d", &number) != 1 || number < 1) {
                    printf("Invalid input\n");
                    return 1;
                }

                for (i = 1; i <= number; i++) {
                    printf("%d ", i);
                }
                printf("\n");
                break;

            case 4:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 4);

    return 0;
}
