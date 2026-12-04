//1. malloc(3) allocates 3 bytes, not 3 ints, so writing a[0], a[1], a[2] overflows the block.
//   Fix: malloc(3 * sizeof *a).

//2. Missing NULL check after the first malloc.
//   Fix: check a before using it.

//3. Unsafe realloc: "a = realloc(a, ...)" loses the old block if realloc fails, and the result is never checked.
//   Fix: use a temporary pointer and check it.

//4. Missing NULL check after the malloc for b.

//5. "b = a" overwrites the only pointer to b's block, so it can never be freed.
//   Fix for 4 and 5: b is never needed, so it is removed.

//6. a[0] is printed after free(a).
//   Fix: print first, then free.

//7. free(a) is called twice.
//   Fix: free once, then set a to NULL.

#include <stdio.h>
#include <stdlib.h>
 
int main(){
    int *a = malloc(3 * sizeof *a);
    if(a == NULL){
        fprintf(stderr, "Error: malloc failed\n");
        return 1;
    }
    a[0] = 5;
    a[1] = 6;
    a[2] = 7;
 
    int *temp = realloc(a, 6 * sizeof *a);
    if(temp == NULL){
        fprintf(stderr, "Error: realloc failed\n");
        free(a);
        a = NULL;
        return 1;
    }
    a = temp;
    a[5] = 9;
 
    printf("%d\n", a[0]);
 
    free(a);
    a = NULL;
    return 0;
}