#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define MAX 100

bool isPalindrome(char *str, int start, int end) {
    while (start < end) {
        if (str[start] != str[end])
            return false;
        start++;
        end--;
    }
    return true;
}

void printPartitions(char *str, int n, int start, char partitions[MAX][MAX], int partIndex) {
    if (start == n) {
        for (int i = 0; i < partIndex; i++) {
            printf("%s ", partitions[i]);
        }
        printf("\n");
        return;
    }

    for (int i = start; i < n; i++) {
        if (isPalindrome(str, start, i)) {
            strncpy(partitions[partIndex], str + start, i - start + 1);
            partitions[partIndex][i - start + 1] = '\0'; 
            printPartitions(str, n, i + 1, partitions, partIndex + 1);
        }
    }
}


void palindromePartitioning(char *str) {
    char partitions[MAX][MAX];
    printPartitions(str, strlen(str), 0, partitions, 0);
}

int main() {
    char str[MAX];
    printf("Enter a string: ");
    scanf("%s", str);

    printf("Palindrome partitions:\n");
    palindromePartitioning(str);

    return 0;
}
