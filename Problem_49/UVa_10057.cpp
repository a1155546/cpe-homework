#include <stdio.h>

#define MAXV 65536

int cnt[MAXV];

int main(void) {
    int n;

    while (scanf("%d", &n) == 1) {
        int i;
        int val;

        for (i = 0; i < MAXV; i++) {
            cnt[i] = 0;
        }

        for (i = 0; i < n; i++) {
            scanf("%d", &val);
            cnt[val]++;
        }

        int idx1 = (n - 1) / 2;
        int idx2 = n / 2;

        int acc = 0;
        int mid1 = -1;
        int mid2 = -1;

        for (i = 0; i < MAXV; i++) {
            acc += cnt[i];
            if (mid1 == -1 && acc > idx1) {
                mid1 = i;
            }
            if (acc > idx2) {
                mid2 = i;
                break;
            }
        }

        int match_cnt = 0;
        for (i = mid1; i <= mid2; i++) {
            match_cnt += cnt[i];
        }

        int diff_A = mid2 - mid1 + 1;

        printf("%d %d %d\n", mid1, match_cnt, diff_A);
    }

    return 0;
}