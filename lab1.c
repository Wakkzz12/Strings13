#include <stdio.h>

#define MAX 10000

void findCandidates(int arr[], int n, int *candidate1, int *candidate2) {
    int count1 = 0, count2 = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] == *candidate1) {
            count1++;
        } else if (arr[i] == *candidate2) {
            count2++;
        } else if (count1 == 0) {
            *candidate1 = arr[i];
            count1 = 1;
        } else if (count2 == 0) {
            *candidate2 = arr[i];
            count2 = 1;
        } else {
            count1--;
            count2--;
        }
    }
}

void printCandidates(int arr[], int n, int candidate1, int candidate2) {
    int count1 = 0, count2 = 0;

    
    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate1) {
            count1++;
        } else if (arr[i] == candidate2) {
            count2++;
        }
    }

    int found = 0; 

    
    if (count1 > n / 3) {
        printf("%d ", candidate1);
        found = 1;
    }


    if (count2 > n / 3) {
        printf("%d\n", candidate2);
        found = 1;
    }

    if (!found) {
        printf("-1\n");
    }
}

int main() {
    int n;

    
    printf("Enter the number of votes: ");
    scanf("%d", &n);

    if(n <= 0 || n >= 1000000){
        printf("No votes to process.\n");
    }

    int arr[n];

    
    printf("Enter the votes (array elements):\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int candidate1 = -1, candidate2 = -1;


    findCandidates(arr, n, &candidate1, &candidate2);

    printCandidates(arr, n, candidate1, candidate2);

    return 0;
}
