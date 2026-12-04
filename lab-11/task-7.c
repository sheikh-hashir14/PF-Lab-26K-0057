
//Why is returning the address of a local array wrong, but returning a malloc pointer fine?

//A local array has automatic storage (normally on the stack). Its lifetime
//ends when the function returns, so the returned pointer would be dangling
//and using it is undefined behavior.

//Memory from malloc (on the heap) stays allocated until free() is called,
//so it is still valid after the function returns. The caller then becomes
//responsible for freeing it.

 
#include <stdio.h>
#include <stdlib.h>
 
int *createArray(int n){
    if(n <= 0) return NULL;
 
    int *arr = malloc((size_t)n * sizeof *arr);
    if(arr == NULL) return NULL;
 
    printf("Enter %d integers: ", n);
    for(int i = 0; i < n; i++){
        if(scanf("%d", &arr[i]) != 1){
            free(arr);
            arr = NULL;
            return NULL;
        }
    }
    return arr;
}
 
int *filterEven(int *arr, int n, int *newSize){
    int count = 0;
    for(int i = 0; i < n; i++)
        if (arr[i] % 2 == 0)
            count++;
 
    *newSize = 0;

    int *even = malloc((size_t)(count > 0 ? count : 1) * sizeof *even);
    if(even == NULL)
        return NULL;
 
    for(int i = 0; i < n; i++)
        if(arr[i] % 2 == 0)
            even[(*newSize)++] = arr[i];
 
    return even;
}
 
void printArray(int *arr, int n){
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
}
 
int main(){
    int n;
 
    printf("Enter n: ");
    if(scanf("%d", &n) != 1 || n <= 0){
        fprintf(stderr, "Error: n must be a positive integer\n");
        return 1;
    }
 
    int *arr = createArray(n);
    if(arr == NULL){
        fprintf(stderr, "Error: could not create the array\n");
        return 1;
    }
 
    int newSize = 0;
    int *even = filterEven(arr, n, &newSize);
    if(even == NULL){
        fprintf(stderr, "Error: memory allocation failed\n");
        free(arr);
        arr = NULL;
        return 1;
    }
 
    printf("Even array = ");
    printArray(even, newSize);
    printf(", size %d\n", newSize);
 
    free(arr);
    arr = NULL;
    free(even);
    even = NULL;
    return 0;
}