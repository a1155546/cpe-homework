#include <stdio.h>

long long sum_digit(long long n){
    if(n==0){
        return 0;
    }
    else {
        return(n%10)+(sum_digit(n/10));
    }
}
long long final_sum(long long n){
    if(n<10){
        return n;
    }
    else{
        return final_sum(sum_digit(n));
    }
}
int main() {
    
    long long n;
    while (scanf("%lld", &n)!=EOF&&n!=0){
        printf("%lld\n", final_sum(n));
    }
    return 0;
}