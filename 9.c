#include <stdio.h>

#define MAX_N 1000

// Function to swap two integers
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to process row swap operation
void process_row_swap(int row_map[], int a, int b) {
    swap(&row_map[a], &row_map[b]);
}

// Function to process column swap operation
void process_col_swap(int col_map[], int a, int b) {
    swap(&col_map[a], &col_map[b]);
}

// Function to handle query operation
void process_query(int matrix[MAX_N][MAX_N], int row_map[], int col_map[], int a, int b) {
    printf("%d\n", matrix[row_map[a]][col_map[b]]);
}

int main() {
    int n, k;
    int matrix[MAX_N][MAX_N];  // Fixed-size matrix
    int row_map[MAX_N], col_map[MAX_N];  // Row and column mappings

    // Input: matrix dimensions and number of operations
    scanf("%d %d", &n, &k);

    // Input: matrix entries
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Initialize row_map and col_map
    for (int i = 0; i < n; i++) {
        row_map[i] = i;  // Each row maps to itself
        col_map[i] = i;  // Each column maps to itself
    }

    // Process each operation
    for (int i = 0; i < k; i++) {
        char operation;
        int a, b;
        
        // Read the operation
        scanf(" %c %d %d", &operation, &a, &b);

        // Convert 1-based indices to 0-based
        a--;
        b--;

        if (operation == 'R') {
            process_row_swap(row_map, a, b);
        } else if (operation == 'C') {
            process_col_swap(col_map, a, b);
        } else if (operation == 'A') {
            process_query(matrix, row_map, col_map, a, b);
        }
    }

    return 0;
}
