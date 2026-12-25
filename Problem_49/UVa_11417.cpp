#include <stdio.h>

int GCD(int a, int b){
    if(b==0){
        return a;
    }
    return GCD(b, a%b);
}

int main() {
    int N;
    while (scanf("%d", &N)!=EOF&&N!=0){
        int G=0;
        for(int i=1; i<N; i++){
            for(int j=i+1; j<=N; j++){
                G+=GCD(i, j);
            }
        }
        printf("%d\n", G);
    }
    return 0;
}