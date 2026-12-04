#include <stdio.h>

int main(){
    int n;
    int i;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("\nMultiplication Table using FOR loop:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    printf("\nMultiplication Table using WHILE loop:\n");

    i = 1;
    while (i <= 10)
    {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    }

    printf("\nMultiplication Table using DO-WHILE loop:\n");

    i = 1;
    do
    {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    } while (i <= 10);

    printf("\nDO-WHILE loop with a false condition:\n");

    i = 20;
    do
    {
        printf("This loop executes once. i = %d\n", i);
        i++;
    } while (i <= 10);

    return 0;
}
