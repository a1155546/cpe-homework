#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    char buf[4096];
    fgets(buf, sizeof(buf), stdin);

    int freq[26] = {0};
    char alpha[26];
    for (int i = 0; i < 26; i++) {
        alpha[i] = (char)('A' + i);
    }

    for (int line = 0; line < n; line++) {
        if (fgets(buf, sizeof(buf), stdin) == NULL) {
            break;
        }
        for (int i = 0; buf[i] != '\0'; i++) {
            char ch = buf[i];
            if (ch >= 'a' && ch <= 'z') {
                freq[ch - 'a']++;
            } else if (ch >= 'A' && ch <= 'Z') {
                freq[ch - 'A']++;
            }
        }
    }

    for (int i = 0; i < 26; i++) {
        for (int j = i + 1; j < 26; j++) {
            int need_swap = 0;
            if (freq[j] > freq[i]) {
                need_swap = 1;
            } else if (freq[j] == freq[i] && alpha[j] < alpha[i]) {
                need_swap = 1;
            }

            if (need_swap) {
                int tmp_f = freq[i];
                freq[i] = freq[j];
                freq[j] = tmp_f;

                char tmp_a = alpha[i];
                alpha[i] = alpha[j];
                alpha[j] = tmp_a;
            }
        }
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            printf("%c %d\n", alpha[i], freq[i]);
        }
    }

    return 0;
}