#include <stdio.h>
#include <stdlib.h>

int main() {
    long long a, b;
    while (scanf("%lld %lld", &a, &b) == 2) {
        long long f = llabs(a - b);
        printf("%lld\n", f);
    }
    return 0;
}