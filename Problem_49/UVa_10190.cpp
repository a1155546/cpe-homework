#include <stdio.h>

int divide(long long num, long long m){
    if (m <= 1) {
        return 0;
    }
    while(num > 1){
        if(num % m != 0){
            return 0;
        }
        num /= m;
    }
    return 1;
}

int main(){   
    long long n, m;
    while (scanf("%lld %lld", &n, &m) != EOF){
        if (n<m||n<2||m<2) {
            printf("Boring!\n");
            continue;
        }
        if(divide(n, m)){
            while(n > 1){
                printf("%lld ", n);
                n /= m;
            }
            printf("1\n");
        }
        else{
            printf("Boring!\n");
        }
    }
    return 0;
}