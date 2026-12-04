#include <stdio.h>

int isPrime(int n);
int gcd(int a, int b);
long power(int base, int exp);

int main(){
    int choice, n, a, b, base, exp;

    do
    {
        printf("\n1. Check Prime\n");
        printf("2. Find GCD\n");
        printf("3. Calculate Power\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &n);

                if (isPrime(n))
                    printf("Yes, it is prime.\n");
                else
                    printf("No, it is not prime.\n");
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%d %d", &a, &b);

                printf("GCD = %d\n", gcd(a, b));
                break;

            case 3:
                printf("Enter base and exponent: ");
                scanf("%d %d", &base, &exp);

                printf("Result = %ld\n", power(base, exp));
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 4);

    return 0;
}

int isPrime(int n){
    int i;

    if (n < 2)
        return 0;

    for (i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int gcd(int a, int b){
    int temp;

    if (a < 0)
        a = -a;

    if (b < 0)
        b = -b;

    while (b != 0)
    {
        temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

long power(int base, int exp){
    long result = 1;
    int i;

    if (exp < 0)
        return 0;

    for (i = 0; i < exp; i++)
    {
        result *= base;
    }

    return result;
}
