#include <stdio.h>

int prime(int n){
    for (int i=2; i<=n/2; i++){
        if (n%i==0){
            return 0;
        }
    }
    return 1;
}

int main() {
    int n;
    while (scanf("%d", &n)!=EOF){
        int final=n;
        if (prime(final)==0){
            printf("%d is not prime.\n", n);
        }
        else {
            int i=0;
            while (final>0){
                i=i*10+(final%10);
                final/=10;
            }
            if(prime(i)==1&&i!=n){
                printf("%d is emirp.\n", n);
            }
            else{
                printf("%d is prime.\n", n);
            }
        }
    }
    return 0;
}