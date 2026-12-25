#include <stdio.h>

int main(void) {
    char w[105][105];
    int len[105];
    int n = 0, col = 0, max_l = 0, i, j;
    char ch;

    while (scanf("%c", &ch) == 1) {
        if (ch == '\r') continue;
        if (ch == '\n') {
            len[n++] = col;
            if (col > max_l) max_l = col;
            col = 0;
        } else {
            w[n][col++] = ch;
        }
    }
    if (col > 0) {
        len[n++] = col;
        if (col > max_l) max_l = col;
    }

    for (i = 0; i < max_l; i++) {
        for (j = n - 1; j >= 0; j--) {
            printf("%c", i < len[j] ? w[j][i] : ' ');
        }
        printf("\n");
    }

    return 0;
}