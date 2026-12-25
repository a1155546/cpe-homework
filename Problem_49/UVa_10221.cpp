#include <stdio.h>
#include <math.h>
#include <string.h>

int main(void) {
    double s, a;
    char unit[16];
    double pi = acos(-1.0);

    while (scanf("%lf %lf %15s", &s, &a, unit) == 3) {
        double r = 6440.0 + s;

        if (strcmp(unit, "min") == 0) {
            a = a / 60.0;
        }

        a = fmod(a, 360.0);
        if (a < 0.0) {
            a = a + 360.0;
        }
        if (a > 180.0) {
            a = 360.0 - a;
        }

        double rad = a * pi / 180.0;
        double arc = r * rad;
        double chord = 2.0 * r * sin(rad / 2.0);

        printf("%.6f %.6f\n", arc, chord);
    }

    return 0;
}