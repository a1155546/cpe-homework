#include <stdio.h>

int main(void) {
    long long x;
    while (scanf("%lld", &x) == 1) {
        long long coeff[100005];
        int count = 0;

        while (scanf("%lld", &coeff[count]) == 1) {
            count++;
            int ch = getchar();
            if (ch == '\n' || ch == EOF) {
                break;
            }
        }

        int n = count - 1;
        long long ans = 0;
        int i = 0;

        while (i < n) {
            ans = ans * x + coeff[i] * (n - i);
            i++;
        }

        printf("%lld\n", ans);
    }

    return 0;
}