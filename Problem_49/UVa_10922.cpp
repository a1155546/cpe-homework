#include <stdio.h>
#include <string.h>

int digit(int n){
    int s=0;
    while(n>0){
        s+=n%10;
        n/=10;
    }
    return s;
}

int main() {
    char s[1005];
    while(scanf("%s", s)!=EOF && s[0]!='0'){
        int sum=0;
        for(int i=0; s[i]!='\0'; i++){
            sum=sum+(s[i]-'0');
        }
        if(sum%9!=0){
            printf("%s is not a multiple of 9.\n", s);
        }
        else{
            int dig=1;
            while(sum>9){
                sum=digit(sum);
                dig++;
            }
            printf("%s is a multiple of 9 and has 9-degree %d.\n", s, dig);
        }
    }
    return 0;
}