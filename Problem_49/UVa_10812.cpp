#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        long long s, d;
        if (scanf("%lld %lld", &s, &d) != 2) {
            break;
        }

        if (s >= 0 && d >= 0 && s >= d && (s + d) % 2 == 0) {
            long long a = (s + d) / 2;
            long long b = (s - d) / 2;
            printf("%lld %lld\n", a, b);
        } else {
            printf("impossible\n");
        }
    }

    return 0;
}