#include <stdio.h>

int main()
{
    int a = 10;
    int *p = &a;
    int **pp = &p;
    int *q = NULL;

    printf("a = %d\n", a);
    printf("*p = %d\n", *p);
    printf("**pp = %d\n", **pp);

    printf("\nAddresses:\n");
    printf("&a = %p\n", (void *)&a);
    printf("p = %p\n", (void *)p);
    printf("&p = %p\n", (void *)&p);
    printf("pp = %p\n", (void *)pp);

    **pp = 25;

    printf("\nAfter changing a using **pp:\n");
    printf("a = %d\n", a);

    if (q != NULL)
    {
        printf("Value of q = %d\n", *q);
    }
    else
    {
        printf("q is NULL. Cannot dereference it.\n");
    }

    return 0;
}
