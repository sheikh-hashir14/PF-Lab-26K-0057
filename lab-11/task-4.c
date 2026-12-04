#include <stdio.h>
#include <stdlib.h>
 
int main(void){
    int capacity = 2;
    int count = 0;
    int value;
 
    int *a = malloc((size_t)capacity * sizeof *a);
    if(a == NULL){
        fprintf(stderr, "Error: memory allocation failed\n");
        return 1;
    }
 
    printf("Enter integers (-1 to stop): ");
    while(scanf("%d", &value) == 1 && value != -1){
        if(count == capacity){
            int new_capacity = capacity * 2;
            int *temp = realloc(a, (size_t)new_capacity * sizeof *a);
            if (temp == NULL) {
                fprintf(stderr, "Error: realloc failed\n");
                free(a);
                a = NULL;
                return 1;
            }
            a = temp;
            capacity = new_capacity;
        }
        a[count++] = value;
    }
 
    printf("Numbers:");
    for(int i = 0; i < count; i++) printf(" %d", a[i]);
    printf("\nCount = %d, Capacity = %d\n", count, capacity);
 
    free(a);
    a = NULL;
    return 0;
}