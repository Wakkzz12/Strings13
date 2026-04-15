#include <stdio.h>
#include <string.h>

int main() {
    char arr[100];
    int count = 0;

    printf("Enter your name: ");
    fgets(arr, sizeof(arr), stdin); // Use fgets instead of gets for safety

    // Manually remove the newline character if it's present
    int length = strlen(arr);
    if (arr[length - 1] == '\n') {
        arr[length - 1] = '\0';
    }

    printf("\nHello %s, how do you do?", arr);

    // Count characters ignoring spaces
    for (int i = 0; arr[i] != '\0'; i++) {
        if (arr[i] != ' ') {
            count++;
        }
    }

    printf("\nTotal characters (excluding spaces): %d\n", count);
    return 0;
}
