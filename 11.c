#include <stdio.h>

#define MAX 100

double findMean(int arr[], int n);
double findVariance(int arr[], int n, double mean);

int main() {
    int n, i, arr[MAX];
    double mean, variance;

    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    printf("Enter the elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    mean = findMean(arr, n);
    
    variance = findVariance(arr, n, mean);

    
    printf("Mean: %.2lf\n", mean);
    printf("Variance: %.2lf\n", variance);

    return 0;
}


double findMean(int arr[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum / n;
}


double findVariance(int arr[], int n, double mean) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        double diff = arr[i] - mean;
        sum += diff * diff;
    }
    return sum / (n - 1);
}