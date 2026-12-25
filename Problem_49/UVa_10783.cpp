#include <stdio.h>

int main() {
    int T;
    while(scanf("%d", &T)!=EOF){
        int case_num=1;
        while (case_num<=T){
            int a, b;
            scanf("%d %d", &a, &b);
            int start, sum=0;
            if (a%2!=0){
                start=a;
            }
            else {
                start=a+1;
            }
            while (start<=b){
                sum=sum+start;
                start=start+2;
            }
            printf("Case %d: %d\n", case_num, sum);
            case_num=case_num+1;
        }
    }
    return 0;
}