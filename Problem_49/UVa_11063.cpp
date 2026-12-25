#include <stdio.h>

int main(void) {
    int n;
    int case_num = 1;

    while (scanf("%d", &n) == 1) {
        int b[105];
        int used[20005];
        int is_b2 = 1;
        int i, j;

        for (i = 0; i < 20005; i++) {
            used[i] = 0;
        }

        for (i = 0; i < n; i++) {
            scanf("%d", &b[i]);
            if (b[i] < 1) {
                is_b2 = 0;
            }
            if (i > 0 && b[i - 1] >= b[i]) {
                is_b2 = 0;
            }
        }

        for (i = 0; i < n && is_b2; i++) {
            for (j = i; j < n; j++) {
                int sum = b[i] + b[j];
                if (used[sum]) {
                    is_b2 = 0;
                    break;
                }
                used[sum] = 1;
            }
        }

        printf("Case #%d: ", case_num);
        if (is_b2) {
            printf("It is a B2-Sequence.\n\n");
        } else {
            printf("It is not a B2-Sequence.\n\n");
        }

        case_num++;
    }

    return 0;
}