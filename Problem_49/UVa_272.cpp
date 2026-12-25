#include <stdio.h>

int main() {
    int c, state = 0;
    while ((c = getchar()) != EOF) {
        if (c == '"') {
            if (state == 0) {
                printf("``");
                state = 1;
            } else {
                printf("''");
                state = 0;
            }
        } else {
            putchar(c);
        }
    }
    return 0;
}