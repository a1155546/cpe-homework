#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    scanf("%d", &n);

    char country[2005][80];
    int cnt[2005] = {0};
    int total = 0;

    char name[80];
    char rest[100];

    for (int i = 0; i < n; i++) {
        scanf("%s", name);
        fgets(rest, sizeof(rest), stdin);
        int found = 0;
        for (int j = 0; j < total; j++) {
            if (strcmp(country[j], name) == 0) {
                cnt[j]++;
                found = 1;
                break;
            }
        }
        if (found == 0) {
            strcpy(country[total], name);
            cnt[total] = 1;
            total++;
        }
    }
    for (int i = 0; i < total - 1; i++) {
        for (int j = i + 1; j < total; j++) {
            if (strcmp(country[i], country[j]) > 0) {
                char temp_c[80];
                strcpy(temp_c, country[i]);
                strcpy(country[i], country[j]);
                strcpy(country[j], temp_c);

                int temp_n = cnt[i];
                cnt[i] = cnt[j];
                cnt[j] = temp_n;
            }
        }
    }
    for (int i = 0; i < total; i++) {
        printf("%s %d\n", country[i], cnt[i]);
    }

    return 0;
}