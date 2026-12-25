#include <stdio.h>

int main() {
    int T;
    if (scanf("%d", &T) != 1) return 0;

    for (int t = 1; t <= T; t++) {
        long long n;
        char ch;
        while ((ch = getchar()) != '='); 
        scanf("%lld", &n);

        long long matrix[100][100];
        int is_symmetric = 1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                scanf("%lld", &matrix[i][j]);
                if (matrix[i][j] < 0) {
                    is_symmetric = 0;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (matrix[i][j] != matrix[n - 1 - i][n - 1 - j]) {
                    is_symmetric = 0;
                }
            }
        }

        if (is_symmetric) {
            printf("Test #%d: Symmetric.\n", t);
        } else {
            printf("Test #%d: Non-symmetric.\n", t);
        }
    }

    return 0;
}