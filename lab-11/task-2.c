#include <stdio.h>
#include <stdlib.h>
 
int main(void){
    int n;
 
    printf("Enter n: ");
    if(scanf("%d", &n) != 1 || n <= 0){
        fprintf(stderr, "Error: n must be a positive integer\n");
        return 1;
    }
 
    int *a = malloc((size_t)n * sizeof *a);
    if(a == NULL){
        fprintf(stderr, "Error: memory allocation failed\n");
        return 1;
    }
 
    printf("Enter %d integers: ", n);
    for(int i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1){
            fprintf(stderr, "Error: invalid input\n");
            free(a);
            a = NULL;
            return 1;
        }
    }
 
    long long sum = 0;
    int max = a[0];
    int min = a[0];
    for(int i = 0; i < n; i++){
        sum += a[i];
        if(a[i] > max)
            max = a[i];
        if(a[i] < min)
            min = a[i];
    }
    float average = (float)sum / n;
 
    printf("Sum = %lld, Average = %.2f, Max = %d, Min = %d\n", sum, average, max, min);
 
    free(a);
    a = NULL;
    return 0;
}