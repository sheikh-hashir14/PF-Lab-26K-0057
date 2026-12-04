#include <stdio.h>
#include <stdlib.h>
 
#define SIZE 8
 
static void print_array(const char *label, const int *a, int n){
    printf("%s:", label);
    for (int i = 0; i < n; i++)
        printf(" %d", a[i]);
    printf("\n");
}

int main(void){
    int *m = malloc(SIZE * sizeof *m);
    if(m == NULL){
        fprintf(stderr, "Error: malloc failed\n");
        return 1;
    }
 
    int *c = calloc(SIZE, sizeof *c);
    if(c == NULL) {
        fprintf(stderr, "Error: calloc failed\n");
        free(m);
        m = NULL;
        return 1;
    }

#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmaybe-uninitialized"
    print_array("malloc", m, SIZE);
#pragma GCC diagnostic pop
    print_array("calloc", c, SIZE);
 
    int even = 0;
    for (int i = 0; i < SIZE; i++) {
        c[i] = (i + 1) * (i + 1);
        if (c[i] % 2 == 0)
            even++;
    }
 
    print_array("squares", c, SIZE);
    printf("Even values: %d\n", even);
 
    free(m);
    m = NULL;
    free(c);
    c = NULL;
    return 0;
}