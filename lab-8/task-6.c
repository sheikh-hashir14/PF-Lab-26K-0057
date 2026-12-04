#include <stdio.h>

int mergeSorted(const int *a, int na, const int *b, int nb, int *out);

int main(){
    int a[3], b[4], out[7];
    int i, count;

    printf("Enter 3 elements of first sorted array: ");
    for (i = 0; i < 3; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter 4 elements of second sorted array: ");
    for (i = 0; i < 4; i++)
    {
        scanf("%d", &b[i]);
    }

    count = mergeSorted(a, 3, b, 4, out);

    printf("Merged array: ");
    for (i = 0; i < count; i++)
    {
        printf("%d ", out[i]);
    }

    printf("\nTotal elements = %d\n", count);

    return 0;
}

int mergeSorted(const int *a, int na, const int *b, int nb, int *out){
    const int *pa, *pb;
    int *po;

    if (na < 0 || nb < 0 || out == NULL)
        return 0;

    if ((na > 0 && a == NULL) || (nb > 0 && b == NULL))
        return 0;

    pa = a;
    pb = b;
    po = out;

    while (pa < a + na && pb < b + nb)
    {
        if (*pa <= *pb)
        {
            *po = *pa;
            pa++;
        }
        else
        {
            *po = *pb;
            pb++;
        }

        po++;
    }

    while (pa < a + na)
    {
        *po = *pa;
        pa++;
        po++;
    }

    while (pb < b + nb)
    {
        *po = *pb;
        pb++;
        po++;
    }

    return (int)(po - out);
}