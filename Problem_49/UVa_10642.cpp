#include <stdio.h>

long long pos(long long x, long long y) {
    long long s = x + y;
    return s * (s + 1) / 2 + x;
}

int main(void) {
    int n;
    int case_num;
    long long x1, y1, x2, y2;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (case_num = 1; case_num <= n; case_num++) {
        scanf("%lld %lld %lld %lld", &x1, &y1, &x2, &y2);
        printf("Case %d: %lld\n", case_num, pos(x2, y2) - pos(x1, y1));
    }

    return 0;
}