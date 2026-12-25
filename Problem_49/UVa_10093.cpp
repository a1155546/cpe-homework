#include <stdio.h>
#include <string.h>

int char_to_val(char c) {
    if (c >= '0' && c <= '9') {
        return c - '0';
    }
    if (c >= 'A' && c <= 'Z') {
        return c - 'A' + 10;
    }
    if (c >= 'a' && c <= 'z') {
        return c - 'a' + 36;
    }
    return -1;
}

int main(void) {
    char s[1005];

    while (scanf("%1004s", s) == 1) {
        int i = 0;
        int len = (int)strlen(s);
        int sum = 0;
        int max_val = 0;
        int base;
        int found = 0;

        if (s[0] == '+' || s[0] == '-') {
            i = 1;
        }

        for (; i < len; i++) {
            int v = char_to_val(s[i]);
            if (v >= 0) {
                sum += v;
                if (v > max_val) {
                    max_val = v;
                }
            }
        }

        base = max_val + 1;
        if (base < 2) {
            base = 2;
        }

        for (base = base; base <= 62; base++) {
            if (sum % (base - 1) == 0) {
                printf("%d\n", base);
                found = 1;
                break;
            }
        }

        if (!found) {
            printf("such number is impossible!\n");
        }
    }

    return 0;
}