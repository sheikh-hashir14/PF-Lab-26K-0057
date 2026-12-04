#include <stdio.h>

void sortArray(int *arr, int n, int (*cmp)(int, int));
int ascending(int a, int b);
int descending(int a, int b);
int byDigitSum(int a, int b);
int digitSum(int n);

int main(){
    int arr[5];
    int i, choice;

    int (*comparisons[3])(int, int) = {
        ascending, descending, byDigitSum
    };

    int (*cmp)(int, int) = NULL;

    printf("Enter 5 integers: ");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Original array: ");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n\n1. Ascending\n");
    printf("2. Descending\n");
    printf("3. By digit sum\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice >= 1 && choice <= 3)
        cmp = comparisons[choice - 1];

    if (cmp != NULL)
    {
        sortArray(arr, 5, cmp);

        printf("Sorted array: ");

        for (i = 0; i < 5; i++)
        {
            printf("%d ", arr[i]);
        }

        printf("\n");
    }
    else
    {
        printf("Invalid choice.\n");
    }

    return 0;
}

void sortArray(int *arr, int n, int (*cmp)(int, int)){
    int i, j, temp;

    if (arr == NULL || cmp == NULL || n <= 0)
        return;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (cmp(*(arr + j), *(arr + j + 1)) > 0)
            {
                temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}

int ascending(int a, int b){
    return a - b;
}

int descending(int a, int b){
    return b - a;
}

int byDigitSum(int a, int b){
    return digitSum(a) - digitSum(b);
}

int digitSum(int n){
    int sum = 0;

    if (n < 0)
        n = -n;

    while (n > 0)
    {
        sum += n % 10;
        n /= 10;
    }

    return sum;
}
