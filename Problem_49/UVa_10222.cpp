#include <stdio.h>
#include <string.h>

int main() {
    char kb[] = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    char c;
    int len = strlen(kb);

    while (scanf("%c", &c) == 1) {
        if (c >= 'A' && c <= 'Z') {
            c = c + ('a' - 'A');
        }
        if (c == ' ' || c == '\n') {
            printf("%c", c);
        } else {
            int i = 0;
            while (i < len) {
                if (kb[i] == c) {
                    printf("%c", kb[i - 2]);
                    break;
                }
                i = i + 1;
            }
        }
    }

    return 0;
}