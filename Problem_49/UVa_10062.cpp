#include <stdio.h>

int main(void) {
    char line[1005];
    int first_case = 1;

    while (scanf("%1004[^\r\n]", line) != EOF) {
        int freq[128] = {0};
        int i = 0;

        if (!first_case) {
            printf("\n");
        }
        first_case = 0;

        while (line[i] != '\0') {
            unsigned char ch = (unsigned char)line[i];
            if (ch < 128) {
                freq[ch] = freq[ch] + 1;
            }
            i++;
        }

        while (1) {
            int best_ascii = -1;
            int best_freq = 0;
            int c;

            for (c = 127; c >= 0; c--) {
                if (freq[c] > 0) {
                    if (best_ascii == -1 || freq[c] < best_freq) {
                        best_ascii = c;
                        best_freq = freq[c];
                    }
                }
            }

            if (best_ascii == -1) {
                break;
            }

            printf("%d %d\n", best_ascii, best_freq);
            freq[best_ascii] = 0;
        }

        {
            char sep[4];
            if (scanf("%3[\r\n]", sep) == EOF) {
                break;
            }
        }
    }

    return 0;
}