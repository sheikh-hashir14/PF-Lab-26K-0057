#include <stdio.h>
#include <stdlib.h>

#define R 4
#define C 5

int isSquare(int mat[R][C], int row, int col, int k) {
    for (int i = row; i < row + k; i++)
        for (int j = col; j < col + k; j++)
            if (mat[i][j] != 1)
                return 0;
    return 1;
}

int main(){
    int mat[R][C] = {{0,1,0,1,1},
                     {1,0,1,1,1},
                     {1,1,1,1,1},
                     {1,0,0,1,0}};

    int best=0;

    for(int i=0 ; i<4 ; i++){
        for(int j=0 ; j<5 ; j++){
            for (int k = best + 1; i + k <= R && j + k <= C; k++) {
                if (!isSquare(mat, i, j, k))
                    break;
                best = k;
            }
        }
    }
    printf("Largest area = %d\n", best * best);   // 4 for this matrix
    return 0;
}