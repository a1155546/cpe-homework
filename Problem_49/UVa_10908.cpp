#include <stdio.h>

int main(void) {
    int T;
    int t;
    int M, N, Q;
    int i, j, q;
    int r, c;
    char grid[105][105];

    scanf("%d", &T);

    for (t = 0; t < T; t++) {
        scanf("%d %d %d", &M, &N, &Q);

        for (i = 0; i < M; i++) {
            scanf("%s", grid[i]);
        }

        printf("%d %d %d\n", M, N, Q);

        for (q = 0; q < Q; q++) {
            int d = 0;
            int ans = 1;
            char target;

            scanf("%d %d", &r, &c);
            target = grid[r][c];

            while (1) {
                int ok = 1;

                if (r - d < 0 || r + d >= M || c - d < 0 || c + d >= N) {
                    break;
                }

                for (i = r - d; i <= r + d && ok; i++) {
                    for (j = c - d; j <= c + d; j++) {
                        if (grid[i][j] != target) {
                            ok = 0;
                            break;
                        }
                    }
                }

                if (!ok) {
                    break;
                }

                ans = 2 * d + 1;
                d++;
            }

            printf("%d\n", ans);
        }
    }

    return 0;
}