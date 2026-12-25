#include <stdio.h>

int main(void) {
    double x[4], y[4];

    while (scanf("%lf %lf %lf %lf %lf %lf %lf %lf",
                 &x[0], &y[0], &x[1], &y[1],
                 &x[2], &y[2], &x[3], &y[3]) == 8) {
        int i, j;
        int found = 0;
        double sx = 0.0, sy = 0.0;
        double ans_x = 0.0, ans_y = 0.0;

        for (i = 0; i < 4 && !found; i++) {
            for (j = i + 1; j < 4; j++) {
                if (x[i] == x[j] && y[i] == y[j]) {
                    sx = x[i];
                    sy = y[i];
                    found = 1;
                    break;
                }
            }
        }

        ans_x = (x[0] + x[1] + x[2] + x[3]) - 3.0 * sx;
        ans_y = (y[0] + y[1] + y[2] + y[3]) - 3.0 * sy;

        printf("%.3f %.3f\n", ans_x, ans_y);
    }

    return 0;
}