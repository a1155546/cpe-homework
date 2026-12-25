#include <stdio.h>

int gcd(int a, int b) {
    int temp;
    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int bin_to_dec(char s[]) {
    int val = 0;
    int i = 0;
    while (s[i] != '\0') {
        val = val * 2 + (s[i] - '0');
        i++;
    }
    return val;
}

int main(void) {
    int n;
    int p;
    char s1[35];
    char s2[35];

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (p = 1; p <= n; p++) {
        int a, b;
        scanf("%s", s1);
        scanf("%s", s2);

        a = bin_to_dec(s1);
        b = bin_to_dec(s2);

        if (gcd(a, b) > 1) {
            printf("Pair #%d: All you need is love!\n", p);
        } else {
            printf("Pair #%d: Love is not all you need!\n", p);
        }
    }

    return 0;
}