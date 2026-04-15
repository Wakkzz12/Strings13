#include <stdio.h>

#define MAX 100

void inpMat(int mat[MAX][MAX], int row, int col);
void outpMat(int mat[MAX][MAX], int row, int col);
void transposeMat(int mat[MAX][MAX], int row, int col);

int main(){
    int mat[MAX][MAX];
    int row, col;

    printf("Enter the dimensions of your Matrix: ");
    scanf("%d %d", &row, &col);
    
    
    inpMat(mat, row, col);
    
    printf("Matrix: \n");
    outpMat(mat, row, col);
    
    printf("Transposed Matrix: \n");
    transposeMat(mat, row, col);



    return 0;
}

void inpMat(int mat[MAX][MAX], int row, int col){
    int i, j;
    for(i = 0; i < row; i++){
        for(j = 0; j < col; j++){
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }
}

void outpMat(int mat[MAX][MAX], int row, int col){

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

void transposeMat(int mat[MAX][MAX], int row, int col) {
    int temp[MAX][MAX];
    int i, j;
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            temp[j][i] = mat[i][j]; 
        }
    }
    for (i = 0; i < col; i++) {  
        for (j = 0; j < row; j++) {
            mat[i][j] = temp[i][j];
        }
    }
    for (i = 0; i < col; i++) {  
        for (j = 0; j < row; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}