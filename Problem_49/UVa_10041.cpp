#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, r;
    scanf("%d", &n);
    while (n--) {
        scanf("%d", &r);
        int num[500];
        for (int i = 0; i < r; i++) {
            scanf("%d", &num[i]);
        }
        for (int i = 0; i < r - 1; i++) {
            for (int j = 0; j < r - 1 - i; j++) {
                if (num[j] > num[j + 1]) {
                    int temp = num[j];
                    num[j] = num[j + 1];
                    num[j + 1] = temp;
                }
            }
        }
        int mid = num[r / 2];
        int sum = 0;
        for (int i = 0; i < r; i++) {
            sum += abs(num[i] - mid);
        }
        printf("%d\n", sum);
    }
    return 0;
}