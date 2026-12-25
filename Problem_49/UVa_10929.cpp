#include <stdio.h>
#include <string.h>

int main() {
    char s[1005];
    while (scanf("%s", s) == 1) {
        if (strcmp(s, "0") == 0) break;
        
        int odd = 0, even = 0;
        int len = strlen(s);
        for (int i = 0; i < len; i++) {
            if (i % 2 == 0) {
                odd += s[i] - '0';
            } else {
                even += s[i] - '0';
            }
        }
        
        if ((odd - even) % 11 == 0) {
            printf("%s is a multiple of 11.\n", s);
        } else {
            printf("%s is not a multiple of 11.\n", s);
        }
    }
    return 0;
}