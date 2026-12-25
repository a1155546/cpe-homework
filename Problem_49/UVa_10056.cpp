#include <stdio.h>
#include <math.h>

int main(void) {
    int s;
    if (scanf("%d", &s) != 1) {
        return 0;
    }

    int idx = 0;
    while (idx < s) {
        int n, target;
        double p;
        scanf("%d %lf %d", &n, &p, &target);

        if (p == 0.0) {
            printf("0.0000\n");
        } else {
            double q = 1.0 - p;
            double numerator = p * pow(q, target - 1);
            double denominator = 1.0 - pow(q, n);
            double ans = numerator / denominator;
            printf("%.4f\n", ans);
        }

        idx = idx + 1;
    }

    return 0;
}