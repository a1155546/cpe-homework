#include <stdio.h>

int count_bits(int x) {
    int count = 0;
    while (x > 0) {
        if (x % 2 == 1) {
            count = count + 1;
        }
        x = x / 2;
    }
    return count;
}

int decimal_digits_as_hex(int m) {
    int hex_val = 0;
    int place = 1;

    while (m > 0) {
        int digit = m % 10;
        hex_val = hex_val + digit * place;
        place = place * 16;
        m = m / 10;
    }
    return hex_val;
}

int main(void) {
    int n;
    int i;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (i = 0; i < n; i = i + 1) {
        int m;
        int b1;
        int b2;

        scanf("%d", &m);
        b1 = count_bits(m);
        b2 = count_bits(decimal_digits_as_hex(m));
        printf("%d %d\n", b1, b2);
    }

    return 0;
}