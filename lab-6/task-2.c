#include <stdio.h>

int main(){
    int n;
    int i;
    int evenCount = 0;
    long long sum = 0;
    unsigned long long factorial = 1;

    printf("Enter a positive integer (1 to 20): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 20)
    {
        printf("Invalid input. Please enter an integer from 1 to 20.\n");
        return 1;
    }

    for (i = 1; i <= n; i++)
    {
        sum += i;
    }
    printf("Sum = %lld\n", sum);

    i = 1;
    while (i <= n)
    {
        if (i % 2 == 0)
        {
            evenCount++;
        }
        i++;
    }
    printf("Even count = %d\n", evenCount);

    i = 1;
    do
    {
        factorial *= (unsigned long long)i;
        i++;
    } while (i <= n);

    printf("Factorial = %llu\n", factorial);

    return 0;
}
