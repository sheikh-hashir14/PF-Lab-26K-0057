#include <stdio.h>
#include <math.h>

int countEqual(const void *arr, int n, char type, const void *key);

int main(){
    int ints[] = {3, 7, 3, 9, 3};
    float floats[] = {1.5, 2.5, 1.5};
    char chars[] = {'b', 'a', 'n', 'a', 'n', 'a'};

    int intKey = 3;
    float floatKey = 1.5;
    char charKey = 'a';

    printf("Integer count = %d\n",
           countEqual(ints, 5, 'i', &intKey));

    printf("Float count = %d\n",
           countEqual(floats, 3, 'f', &floatKey));

    printf("Character count = %d\n",
           countEqual(chars, 6, 'c', &charKey));

    return 0;
}

int countEqual(const void *arr, int n, char type, const void *key){
    int count = 0;
    int i;

    if (arr == NULL || key == NULL || n < 0)
        return 0;

    if (type == 'i')
    {
        const int *p = (const int *)arr;
        const int *k = (const int *)key;

        for (i = 0; i < n; i++)
        {
            if (*(p + i) == *k)
                count++;
        }
    }
    else if (type == 'f')
    {
        const float *p = (const float *)arr;
        const float *k = (const float *)key;

        for (i = 0; i < n; i++)
        {
            if (fabs((double)*(p + i) - *k) < 0.001)
                count++;
        }
    }
    else if (type == 'c')
    {
        const char *p = (const char *)arr;
        const char *k = (const char *)key;

        for (i = 0; i < n; i++)
        {
            if (*(p + i) == *k)
                count++;
        }
    }
    else
    {
        return -1;
    }

    return count;
}
