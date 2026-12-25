#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    while (t--) {
        int n, p;
        scanf("%d %d", &n, &p);
        int h[100];
        for (int i = 0; i < p; i++) {
            scanf("%d", &h[i]);
        }
        
        int days[3651] = {0};
        for (int i = 0; i < p; i++) {
            for (int day = h[i]; day <= n; day += h[i]) {
                days[day] = 1;
            }
        }
        
        int lost = 0;
        for (int day = 1; day <= n; day++) {
            if (days[day]) {
                int mod = day % 7;
                if (mod != 6 && mod != 0) {
                    lost++;
                }
            }
        }
        printf("%d\n", lost);
    }
    return 0;
}