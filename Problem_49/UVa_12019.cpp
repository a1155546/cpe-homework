#include <stdio.h>

int main(void) {
    int days_in_month[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    char *week[7] = {
        "Saturday", "Sunday", "Monday", "Tuesday",
        "Wednesday", "Thursday", "Friday"
    };

    int t;
    scanf("%d", &t);

    while (t > 0) {
        int m, d;
        scanf("%d %d", &m, &d);

        int total_days = 0;
        int cur_month = 1;
        while (cur_month < m) {
            total_days = total_days + days_in_month[cur_month];
            cur_month = cur_month + 1;
        }
        total_days = total_days + (d - 1);

        int idx = total_days % 7;
        printf("%s\n", week[idx]);

        t = t - 1;
    }

    return 0;
}