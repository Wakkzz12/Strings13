#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define NN 10000

int main() {
    char arr[NN];
    char *tok;
    int count = 0;

    printf("Input String: ");
    fgets(arr, NN, stdin);
    arr[strcspn(arr, "\n")] = 0;  // Remove the newline character

    // Set delimiter to both space (" ") and hyphen ("-")
    tok = strtok(arr, " -");

    // Print header
    printf("Word Number\tWord\t\tLength\t\tALL CAPS\n");

    while (tok != NULL) {
        count++;
        
        // Calculate the length of the current word
        int length = strlen(tok);

        // Convert the word to uppercase
        char all_caps[NN];
        for (int i = 0; i < length; i++) {
            all_caps[i] = toupper(tok[i]);
        }
        all_caps[length] = '\0';  // Null terminate the uppercase string

        // Print the word number, word, length, and uppercase version
        printf("%-12d\t%-12s\t%-6d\t\t%s\n", count, tok, length, all_caps);

        // Get the next token
        tok = strtok(NULL, " -");
    }

    return 0;
}
