#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100000

int safe_strlen(const char *str, int max_len) {
    int len = 0;
    while (len < max_len && str[len] != '\0') {
        len++;
    }
    return len;
}

void remove_newline(char *str) {
    str[strcspn(str, "\n")] = 0;
}

int contains_space_or_newline(const char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\n') {
            return 1; 
        }
    }
    return 0;
}

int contains_uppercase(const char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (isupper(str[i])) {
            return 1; 
        }
    }
    return 0;
}

void to_lowercase(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = tolower(str[i]);
    }
}

int smallest_window(char *s, char *p, char *min_window) {
    if (!s || !p) {
        return -1;
    }

    int p_freq[26] = {0};  
    int window_counts[26] = {0}; 
    int p_len = safe_strlen(p, MAX);
    int s_len = safe_strlen(s, MAX);

    for (int i = 0; i < p_len; i++) {
        p_freq[p[i] - 'a']++;
    }

    int left = 0, min_len = MAX + 1, min_left = -1;
    int required = 0;  
    int formed = 0;    

    for (int i = 0; i < 26; i++) {
        if (p_freq[i] > 0) {
            required++;
        }
    }

    for (int right = 0; right < s_len; right++) {
        char character = s[right];
        window_counts[character - 'a']++;

        if (p_freq[character - 'a'] > 0 && window_counts[character - 'a'] == p_freq[character - 'a']) {
            formed++;
        }

        while (left <= right && formed == required) {
            if (right - left + 1 < min_len) {
                min_len = right - left + 1;
                min_left = left;
            }

            character = s[left];
            window_counts[character - 'a']--;

            if (p_freq[character - 'a'] > 0 && window_counts[character - 'a'] < p_freq[character - 'a']) {
                formed--;
            }
            left++;
        }
    }

    if (min_left == -1) {
        return -1; 
    } else {
        strncpy(min_window, s + min_left, min_len);
        min_window[min_len] = '\0';
        return 0; 
    }
}

int main() {
    printf("Enter string s: ");
    char s[MAX];
    fgets(s, MAX, stdin);
    remove_newline(s);

    printf("Enter string p: ");
    char p[MAX];
    fgets(p, MAX, stdin);
    remove_newline(p);

    if (contains_space_or_newline(s) || contains_space_or_newline(p)) {
        printf("Error, type only one word without space and newline\n");
        return 0;
    }

    if (contains_uppercase(s) || contains_uppercase(p)) {
        char choice;
        printf("Uppercase letters detected. Do you want to convert the input to lowercase? (y/n): ");
        scanf(" %c", &choice);

        if (choice == 'y' || choice == 'Y') {
            to_lowercase(s);
            to_lowercase(p);
        } else {
            printf("Program exited due to uppercase constraint.\n");
            return 1;
        }
    }

    if (safe_strlen(s, MAX) < 1 || safe_strlen(p, MAX) < 1) {
        printf("Constraint error!\n");
        return 1;
    }

    char min_window[MAX];
    int result = smallest_window(s, p, min_window);

    if (result == -1) {
        printf("-1\n");  
    } else {
        printf("Smallest window: %s\n", min_window);
    }

    return 0;
}
