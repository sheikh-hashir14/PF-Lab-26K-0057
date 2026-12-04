#include <stdio.h>

int main(){
    int number;
    int temp;
    int digit;
    int digitCount = 0;
    int digitSum = 0;
    int reversed = 0;

    printf("Enter a positive number: ");
    if (scanf("%d", &number) != 1 || number < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    temp = number;

    if (temp == 0) {
        digitCount = 1;
    }

    while (temp > 0) {
        digit = temp % 10;
        digitCount++;
        digitSum += digit;
        reversed = reversed * 10 + digit;
        temp /= 10;
    }

    printf("Digits = %d\n", digitCount);
    printf("Sum = %d\n", digitSum);
    printf("Reversed = %d\n", reversed);

    return 0;
}
