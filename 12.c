#include <stdio.h>

#define MAX 100

void arrInput(int arr[MAX][MAX], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
}

void printArray(int arr[MAX][MAX], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int isIdentityMatrix(int arr[MAX][MAX], int size) {
    // Check if matrix is identity
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (i == j && arr[i][j] != 1) {  // Diagonal elements must be 1
                return 0;
            } else if (i != j && arr[i][j] != 0) {  // Off-diagonal elements must be 0
                return 0;
            }
        }
    }
    return 1;
}

int main() {
    int rowsA, colsA;
    int arr[MAX][MAX];

    printf("Enter the dimensions of the matrix (rowsA and colsA): ");
    scanf("%d %d", &rowsA, &colsA);

    if (rowsA == colsA) {
        arrInput(arr, rowsA, colsA);
        printf("The inputted matrix is:\n");
        printArray(arr, rowsA, colsA);

        if (isIdentityMatrix(arr, rowsA)) {
            printf("The matrix is an identity matrix.\n");
        } else {
            printf("The matrix is NOT an identity matrix.\n");
        }
    } else {
        printf("The matrix is not square, cannot check for identity matrix!\n");
    }

    return 0;
}
