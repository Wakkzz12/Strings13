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

    tok = strtok(arr, " -");

    if (tok != NULL) {
        last = tok;
        first = tok;
    }

    while (tok != NULL) {
        count++;
        if (strcmp(last, tok) < 0) {
            last = tok;
        }

        if (strcmp(first, tok) > 0) {
            first = tok;
        }

        tok = strtok(NULL, " -");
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

/*

Word number         Word           Length          ALL CAPSS
1                    hello          5               HELLO
2                    world           5              WORLD


*/