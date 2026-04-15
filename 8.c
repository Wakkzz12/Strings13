#include <stdio.h>
#include <string.h>

#define NN 10000

int main() {
    char arr[NN];
    char *tok;
    int count = 0;

    printf("Input String: ");
    fgets(arr, NN, stdin);
    arr[strcspn(arr, "\n")] = 0;

    tok = strtok(arr, " -");

    printf("Word Number\tWord\t\tLength\t\tALL CAPS\n");

    while (tok != NULL) {
        count++;

        int length = strlen(tok);

        char all_caps[NN];
        for (int i = 0; i < length; i++) {
            if (tok[i] >= 'a' && tok[i] <= 'z') {
                all_caps[i] = tok[i] - 32;  
            } else {
                all_caps[i] = tok[i];  
            }
        }
        all_caps[length] = '\0';  

        printf("%-12d\t%-12s\t%-6d\t\t%s\n", count, tok, length, all_caps);

        tok = strtok(NULL, " -");
    }

    return 0;
}
