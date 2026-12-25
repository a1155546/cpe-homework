#include <stdio.h>

int main(void) {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        int bits[40];
        int len = 0;
        int ones = 0;
        int temp = n;

        while (temp > 0) {
            int bit = temp % 2;
            bits[len] = bit;
            len++;
            if (bit == 1) {
                ones++;
            }
            temp = temp / 2;
        }

        printf("The parity of ");
        for (int i = len - 1; i >= 0; i--) {
            printf("%d", bits[i]);
        }
        printf(" is %d (mod 2).\n", ones);
    }

    return 0;
}