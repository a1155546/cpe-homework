#include <stdio.h>

int main(void) {
    int a, b;

    while (scanf("%d %d", &a, &b) == 2) {
        if (a == 0 && b == 0) {
            break;
        }

        int k = 1;
        while (k * k < a) {
            k++;
        }

        int count = 0;
        while (k * k <= b) {
            count++;
            k++;
        }

        printf("%d\n", count);
    }

    return 0;
}