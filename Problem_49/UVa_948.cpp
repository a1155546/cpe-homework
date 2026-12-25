#include <stdio.h>

int main(void) {
    int fib[50];
    int fib_count;
    int n_cases;
    int c;

    fib[0] = 1;
    fib[1] = 2;
    fib_count = 2;
    while (fib[fib_count - 1] <= 100000000 && fib_count < 50) {
        fib[fib_count] = fib[fib_count - 1] + fib[fib_count - 2];
        fib_count++;
    }

    if (scanf("%d", &n_cases) != 1) {
        return 0;
    }

    for (c = 0; c < n_cases; c++) {
        int num;
        int rem;
        int i;
        int start;
        int started;

        scanf("%d", &num);
        rem = num;

        start = fib_count - 1;
        while (start > 0 && fib[start] > rem) {
            start--;
        }

        printf("%d = ", num);
        started = 0;

        for (i = start; i >= 0; i--) {
            if (rem >= fib[i]) {
                printf("1");
                rem -= fib[i];
                started = 1;
            } else if (started) {
                printf("0");
            }
        }

        printf(" (fib)\n");
    }

    return 0;
}