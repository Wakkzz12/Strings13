#include <stdio.h>

#define NN 2

void intpMat(int mat[NN][NN], int row, int col);
void printMat(int mat[NN][NN], int row, int col);
int determinatMat(int mat[NN][NN], int row, int col);

int main(){
    int mat[NN][NN];
    int row = 2, col = 2;

    intpMat(mat, row, col);

    printf("Matrix: \n");
    printMat(mat, row, col);

    printf("Calulating Determinant...\n");
    int res = determinatMat(mat, row, col);

    printf("Det(A): %d\n", res);

    return 0;
}

void intpMat(int mat[NN][NN], int row, int col){

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }
}

void printMat(int mat[NN][NN], int row, int col){

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int determinatMat(int mat[NN][NN], int row, int col){
    int det = 0;

    if(row == 2 || col == 2){
        det = (mat[0][0] * mat[1][1]) - (mat[0][1] * mat[1][0]); 
    }
    else{
        printf("Dimensions are not equal and not squared!");
    }

    return det;
}




