#include <stdio.h>

#define INT_MAX 21000000  

int abs(int x) {
    if (x < 0) {
        return -x;
    }
    else{
    return x;
    }
}

int minCost(int arr[], int n, int k) {
    int min[n + 1]; 
    min[1] = 0;

    for (int i = 2; i <= n; i++) {
        min[i] = INT_MAX;
        for (int j = 1; j <= k; j++) {
            if (i - j >= 1) {
                int cost = min[i - j] + abs(arr[i] - arr[i - j]);
                if (cost < min[i]) {
                    min[i] = cost;
                }
            }
        }
    }

    return min[n];
}

int main() {
    int n, k;
    printf("Enter the number of stones: ");
    scanf("%d", &n);

    if (n <= 0 || n > 10000) {
        printf("Cannot jump!\n");
        return 1; 
    }

    printf("Enter the maximum number of steps that can be jumped (k): ");
    scanf("%d", &k);

    if (k <= 0 || k > 100) {
        printf("Cannot jump!\n");
        return 1;  
    }

    int arr[n + 1];  
    printf("Enter the heights of the stones: ");
    for (int i = 1; i <= n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] < 1 || arr[i] > 100000) {
            printf("Heights must be between 1 and 100000!\n");
            return 1;
        }
    }

    int min_cost = minCost(arr, n, k);
    printf("Minimum possible total cost: %d\n", min_cost);

    return 0;
}
