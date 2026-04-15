#include <stdio.h>
#include <string.h>

#define N 100

// Function to compare strings based on ASCII values
int asciiChecker(char str1[N], char str2[N]) {
    for (int i = 0; i < N; i++) {
        // If one string ends, stop the comparison
        if (str1[i] == '\0' || str2[i] == '\0') {
            break;
        }
        if (str1[i] > str2[i]) {
            return 1; // str1 has a higher ASCII character
        } else if (str1[i] < str2[i]) {
            return -1; // str2 has a higher ASCII character
        }
    }
    return 0; // Strings are equal based on ASCII comparison
}

// Function to compare if strings are equal
int stringCompare(char str1[N], char str2[N]) {
    for (int i = 0; i < N; i++) {
        // If both strings end simultaneously, return equal
        if (str1[i] == '\0' && str2[i] == '\0') {
            return 0; // Strings are equal
        }
        // If characters are different, return unequal
        if (str1[i] != str2[i]) {
            return -1; // Strings are different
        }
    }
    return 0; // Strings are equal
}

// Helper function to remove newline from fgets input
void removeNewline(char str[N]) {
    int len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

int main() {
    char str1[N];
    char str2[N];

    printf("Enter String 1: ");
    fgets(str1, N, stdin);
    removeNewline(str1);  // Remove newline character from fgets

    printf("Enter String 2: ");
    fgets(str2, N, stdin);
    removeNewline(str2);  // Remove newline character from fgets

    // Compare strings using stringCompare
    int res1 = stringCompare(str1, str2);
    printf("String Compare Result: %d\n", res1);

    // Compare strings using asciiChecker
    int res2 = asciiChecker(str1, str2);
    printf("ASCII Compare Result: %d\n", res2);

    // Compare strings using strcmp from <string.h>
    int res3 = strcmp(str1, str2);
    printf("strcmp() Result: %d\n", res3);

    return 0;
}
