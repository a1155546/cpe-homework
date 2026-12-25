#include <stdio.h>

int main(void) {
    int cases;
    int c;

    if (scanf("%d", &cases) != 1) {
        return 0;
    }

    for (c = 1; c <= cases; c++) {
        int char_cost[36];
        int q;
        int i;

        for (i = 0; i < 36; i++) {
            scanf("%d", &char_cost[i]);
        }

        if (c > 1) {
            printf("\n");
        }
        printf("Case %d:\n", c);

        scanf("%d", &q);
        while (q--) {
            long long y;
            int base;
            int base_cost[37];
            int min_cost;
            int first;

            scanf("%lld", &y);

            min_cost = 2147483647;
            for (base = 2; base <= 36; base++) {
                long long temp = y;
                int sum = 0;

                if (temp == 0) {
                    sum = char_cost[0];
                } else {
                    while (temp > 0) {
                        int rem = (int)(temp % base);
                        sum += char_cost[rem];
                        temp /= base;
                    }
                }

                base_cost[base] = sum;
                if (sum < min_cost) {
                    min_cost = sum;
                }
            }

            printf("Cheapest base(s) for number %lld:", y);
            first = 1;
            for (base = 2; base <= 36; base++) {
                if (base_cost[base] == min_cost) {
                    printf(" %d", base);
                }
            }
            printf("\n");
        }
    }

    return 0;
}