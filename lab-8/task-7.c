#include <stdio.h>

void rowSums(int (*m)[3], int *out);
void colSums(int (*m)[3], int *out);
int mainDiagonal(int (*m)[3]);
int secondaryDiagonal(int (*m)[3]);

int main(){
    int m[3][3];
    int rows[3], cols[3];
    int i, j;

    printf("Enter 9 elements of the matrix:\n");

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &m[i][j]);
        }
    }

    rowSums(m, rows);
    colSums(m, cols);

    printf("Row sums: ");
    for (i = 0; i < 3; i++)
    {
        printf("%d ", rows[i]);
    }

    printf("\nColumn sums: ");
    for (i = 0; i < 3; i++)
    {
        printf("%d ", cols[i]);
    }

    printf("\nMain diagonal = %d", mainDiagonal(m));
    printf("\nSecondary diagonal = %d\n", secondaryDiagonal(m));

    return 0;
}

void rowSums(int (*m)[3], int *out){
    int r, c;

    if (m == NULL || out == NULL)
        return;

    for (r = 0; r < 3; r++)
    {
        *(out + r) = 0;

        for (c = 0; c < 3; c++)
        {
            *(out + r) += *(*(m + r) + c);
        }
    }
}

void colSums(int (*m)[3], int *out){
    int r, c;

    if (m == NULL || out == NULL)
        return;

    for (c = 0; c < 3; c++)
    {
        *(out + c) = 0;

        for (r = 0; r < 3; r++)
        {
            *(out + c) += *(*(m + r) + c);
        }
    }
}

int mainDiagonal(int (*m)[3]){
    int i, sum = 0;

    if (m == NULL)
        return 0;

    for (i = 0; i < 3; i++)
    {
        sum += *(*(m + i) + i);
    }

    return sum;
}

int secondaryDiagonal(int (*m)[3]){
    int i, sum = 0;

    if (m == NULL)
        return 0;

    for (i = 0; i < 3; i++)
    {
        sum += *(*(m + i) + (2 - i));
    }

    return sum;
}
