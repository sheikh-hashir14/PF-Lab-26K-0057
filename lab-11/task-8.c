#include <stdio.h>
#include <stdlib.h>
 
static void freeMatrix(int **m, int rows){
    if(m == NULL) return;
    for(int i = 0; i < rows; i++){
        free(m[i]);
        m[i] = NULL;
    }
    free(m);
}
 
static int **createMatrix(int rows, int cols){
    int **m = malloc((size_t)rows * sizeof *m);
    if(m == NULL) return NULL;
 
    for(int i = 0; i < rows; i++){
        m[i] = malloc((size_t)cols * sizeof *m[i]);
        if(m[i] == NULL){
            freeMatrix(m, i);
            m = NULL;
            return NULL;
        }
    }
    return m;
}
 
static void printMatrix(int **m, int rows, int cols){
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++)
            printf("%d ", m[i][j]);
        printf("\n");
    }
}
 
int main(){
    int rows, cols;
 
    printf("Enter rows and cols: ");
    if(scanf("%d %d", &rows, &cols) != 2 || rows <= 0 || cols <= 0){
        fprintf(stderr, "Error: rows and cols must be positive integers\n");
        return 1;
    }
 
    int **m = createMatrix(rows, cols);
    if(m == NULL){
        fprintf(stderr, "Error: memory allocation failed\n");
        return 1;
    }
 
    printf("Enter %d x %d values:\n", rows, cols);
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            if(scanf("%d", &m[i][j]) != 1){
                fprintf(stderr, "Error: invalid input\n");
                freeMatrix(m, rows);
                m = NULL;
                return 1;
            }
        }
    }
 
    int **t = createMatrix(cols, rows);
    if(t == NULL){
        fprintf(stderr, "Error: memory allocation failed\n");
        freeMatrix(m, rows);
        m = NULL;
        return 1;
    }
 
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            t[j][i] = m[i][j];
 
    printf("Original (%d x %d):\n", rows, cols);
    printMatrix(m, rows, cols);
    printf("Transpose (%d x %d):\n", cols, rows);
    printMatrix(t, cols, rows);
 
    freeMatrix(m, rows);
    m = NULL;
    freeMatrix(t, cols);
    t = NULL;
    return 0;
}