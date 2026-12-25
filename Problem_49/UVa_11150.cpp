#include <stdio.h>

int main(void) {
    int n;

    while (scanf("%d", &n) == 1) {
        int total = n + n / 2;
        printf("%d\n", total);
    }

    return 0;
}