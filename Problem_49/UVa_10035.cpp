#include <stdio.h>

int main() {

    long long a, b;
    while(scanf("%lld %lld", &a, &b)!=EOF&&(a!=0||b!=0)){
        int f=0, carry=0;
        while(a>0||b>0){
            if(a%10+b%10+carry>=10){
                f++;
                carry=1;
                a=a/10;
                b=b/10;
            }
            else{
                carry=0;
                a=a/10;
                b=b/10;
            }
        }
        if(f==0){
            printf("No carry operation.\n");
        }
        else if (f==1){
            printf("1 carry operation.\n");
        }
        else {
            printf("%d carry operations.\n", f);
        }
    }
    return 0;
}