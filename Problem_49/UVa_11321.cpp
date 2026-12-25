#include <stdio.h>

int is_odd(int x) {
    return x % 2 != 0;
}

int comes_before(int a, int b, int m) {
    int ra = a % m;
    int rb = b % m;

    if (ra != rb) {
        return ra < rb;
    }

    int oa = is_odd(a);
    int ob = is_odd(b);

    if (oa != ob) {
        return oa > ob;
    }

    if (oa) {
        return a > b;
    } else {
        return a < b;
    }
}

int main(void) {
    int n, m;
    int arr[10005];
    int i, j, temp;

    while (scanf("%d %d", &n, &m) == 2) {
        printf("%d %d\n", n, m);
        if (n == 0 && m == 0) {
            break;
        }

        for (i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }

        for (i = 0; i < n - 1; i++) {
            for (j = 0; j < n - 1 - i; j++) {
                if (!comes_before(arr[j], arr[j + 1], m)) {
                    temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }

        for (i = 0; i < n; i++) {
            printf("%d\n", arr[i]);
        }
    }

    return 0;
}