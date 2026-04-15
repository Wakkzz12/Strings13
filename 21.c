#include <stdio.h>


#define MAX 100

double getMean(int arr[], int n);
double getVariance(int arr[], int n);

int main(){
    int n;
    int arr[MAX];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements of your array: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    double final_mean = getMean(arr, n);
    double final_var = getVariance(arr, n);

    printf("Mean is %.2lf\n", final_mean);
    printf("Variance is %.2lf\n", final_var);

    return 0;

}

double getMean(int arr[], int n){

    double sum = 0.0;

    for(int i = 0; i < n; i++){
        sum += arr[i];
    }

    return sum / n;
}

double getVariance(int arr[], int n){

    double mean = getMean(arr, n);
    double variance = 0;

    for (int i = 0; i < n; i++) {
        variance += (arr[i] - mean) * (arr[i] - mean);
    }
    return variance / (n - 1);
}