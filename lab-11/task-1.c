/*
 * Q: Is "int arr[n];" compile-time or run-time allocation?
 * A: Run-time. n is known only after the user types it, so arr is a
 *    variable-length array (VLA). Its size is fixed once it is declared.
 *    VLAs are standard in C99 and optional from C11 onward.
 *
 * Q: Which array lives on the stack and which on the heap?
 * A: arr (the VLA) lives on the stack. The block returned by malloc lives
 *    on the heap. The pointer variable "heap" itself is on the stack.
 *
 * Q: Which one can be resized?
 * A: Only the malloc'd array, using realloc. arr cannot be resized.
 */
 
#include <stdio.h>
#include <stdlib.h>
 
#define MAX_N 100000
 
int main()
{
    int n;
 
    printf("Enter n: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_N) {
        fprintf(stderr, "n must be an integer from 1 to %d\n", MAX_N);
        return 1;
    }
 
    int arr[n];
    for (int i = 0; i < n; i++)
        arr[i] = i + 1;

    int *heap = malloc((size_t)n * sizeof *heap);
    if (heap == NULL) {
        perror("malloc");
        return 1;
    }
    for (int i = 0; i < n; i++)
        heap[i] = i + 1;
 
    int x = 0;
    printf("Address of arr  (stack): %p\n", (void *)arr);
    printf("Address of heap (heap) : %p\n", (void *)heap);
    printf("Address of x    (stack): %p\n", (void *)&x);
 
    free(heap);
    heap = NULL;
    return 0;
}
 