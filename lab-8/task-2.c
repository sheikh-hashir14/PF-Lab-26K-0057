#include <stdio.h>

void swap(int *a, int *b);
void sortThree(int *a, int *b, int *c);

int main(){
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    printf("Before sorting: a = %d, b = %d, c = %d\n", a, b, c);

    sortThree(&a, &b, &c);

    printf("After sorting: a = %d, b = %d, c = %d\n", a, b, c);

    return 0;
}

void swap(int *a, int *b){
    if (a == NULL || b == NULL)
        return;

    int temp = *a;
    *a = *b;
    *b = temp;
}

void sortThree(int *a, int *b, int *c){
    if (a == NULL || b == NULL || c == NULL)
        return;

    if (*a > *b)
        swap(a, b);

    if (*a > *c)
        swap(a, c);

    if (*b > *c)
        swap(b, c);
}
