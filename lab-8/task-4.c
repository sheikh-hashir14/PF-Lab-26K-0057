#include <stdio.h>

int sumArray(const int *arr, int n);
void reverseArray(int *arr, int n);
void printArray(const int *arr, int n);

int main(){
    int arr[6];
    int i, sum;

    printf("Enter 6 integers: ");

    for (i = 0; i < 6; i++)
    {
        scanf("%d", &arr[i]);
    }

    sum = sumArray(arr, 6);

    printf("Sum = %d\n", sum);

    reverseArray(arr, 6);

    printf("Reversed array: ");
    printArray(arr, 6);

    return 0;
}

int sumArray(const int *arr, int n){
    int sum = 0;
    int i;

    if (arr == NULL)
        return 0;

    for (i = 0; i < n; i++)
    {
        sum += *(arr + i);
    }

    return sum;
}

void reverseArray(int *arr, int n){
    int *start, *end, temp;

    if (arr == NULL || n <= 0)
        return;

    start = arr;
    end = arr + n - 1;

    while (start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

void printArray(const int *arr, int n){
    int i;

    if (arr == NULL)
        return;

    for (i = 0; i < n; i++)
    {
        printf("%d ", *(arr + i));
    }

    printf("\n");
}
