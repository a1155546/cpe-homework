#include <stdio.h>
#include <string.h>

char name[10005][35];
int cnt[10005];

int main() {
    int n, i, j, m, total;
    char s[35], tmp[35];

    if (scanf("%d\n\n", &n) != 1) return 0;

    while (n--) {
        m = 0;
        total = 0;

        while (scanf("%[^\n]%*c", s) == 1) {
            total++;
            for (i = 0; i < m; i++) {
                if (strcmp(name[i], s) == 0) {
                    cnt[i]++;
                    break;
                }
            }
            if (i == m) {
                strcpy(name[m], s);
                cnt[m] = 1;
                m++;
            }
        }
        scanf("\n");

        for (i = 0; i < m - 1; i++) {
            for (j = i + 1; j < m; j++) {
                if (strcmp(name[i], name[j]) > 0) {
                    strcpy(tmp, name[i]);
                    strcpy(name[i], name[j]);
                    strcpy(name[j], tmp);

                    int t = cnt[i];
                    cnt[i] = cnt[j];
                    cnt[j] = t;
                }
            }
        }

        for (i = 0; i < m; i++) {
            printf("%s %.4f\n", name[i], cnt[i] * 100.0 / total);
        }
        if (n > 0) printf("\n");
    }

    return 0;
}