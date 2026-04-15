#include <stdio.h>
#include <string.h>

#define NN 10000

int main() {
    char arr[NN];
    char *tok;
    int count = 0;
    char *last = NULL;
    char *first = NULL;

    printf("Input String: ");
    fgets(arr, NN, stdin);
    arr[strcspn(arr, "\n")] = 0;  // Remove the newline character

    tok = strtok(arr, " ");

    if (tok != NULL) {
        last = tok;
        first = tok;
    }

    while (tok != NULL) {
        count++;
        // Compare the current word with the last word in alphabetical order
        if (strcmp(last, tok) < 0) {
            last = tok;
        }

        // Compare the current word with the first word in alphabetical order
        if (strcmp(first, tok) > 0) {
            first = tok;
        }

        tok = strtok(NULL, " ");
    }

    if (count > 0) {
        printf("Last word in alphabetical order: %s\n", last);
        printf("First word in alphabetical order: %s\n", first);
        printf("Total number of words: %d\n", count);
    } else {
        printf("No words found.\n");
    }

    return 0;
}
