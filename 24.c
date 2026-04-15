#include <stdio.h>
#include <string.h>

#define MAX 100000

void remove_newline(char *str) {
    str[strcspn(str, "\n")] = 0;
}

char *smallest_window(char *s, char *p, char *min_window) {
    if (!s || !p) {
        return NULL;
    }

    int p_freq[26] = {0};
    int p_len = strlen(p);
    for (int i = 0; i < p_len; i++) {
        p_freq[p[i] - 'a']++;
    }

    int left = 0;
    int min_len = MAX + 1;

    int window_counts[26] = {0};

    int s_len = strlen(s);
    for (int right = 0; right < s_len; right++) {
        char character = s[right];
        window_counts[character - 'a']++;

        if (p_freq[character - 'a'] && window_counts[character - 'a'] == p_freq[character - 'a']) {
            int formed = 0;
            for (int i = 0; i < 26; i++) {
                if (p_freq[i] && window_counts[i] >= p_freq[i]) {
                    formed++;
                }
            }

            if (formed == p_len) {
                if (right - left + 1 < min_len) {
                    min_len = right - left + 1;
                    strncpy(min_window, &s[left], min_len);
                    min_window[min_len] = '\0';
                }

                while (left <= right && formed == p_len) {
                    character = s[left];

                    window_counts[character - 'a']--;
                    if (p_freq[character - 'a'] && window_counts[character - 'a'] < p_freq[character - 'a']) {
                        formed--;
                    }

                    left++;
                }
            }
        }
    }

    if (min_len == MAX + 1) {
        return NULL;
    } else {
        return min_window;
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

    if (strlen(s) < 1 || strlen(p) < 1) {
        printf("Constraint error!");
        return 1;
    }

    char min_window[MAX];
    char *result = smallest_window(s, p, min_window);
    if (result) {
        printf("%s\n", result);
    } else {
        printf("No minimum window found.\n");
    }

    return 0;
}