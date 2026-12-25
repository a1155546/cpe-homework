#include <stdio.h>
#include <string.h>
int main() {
    char a[1005], b[1005];
    while (scanf("%s %s", a, b)!=EOF){
        int countA[26]={0};
        int countB[26]={0};
        int i=0;
        while (a[i]!='\0'){
            int index=a[i]-'a';
            countA[index]++;
            i++;
        }
        i=0;
        while (b[i]!='\0'){
            int index=b[i]-'a';
            countB[index]++;
            i++;
        }
        i=0;
        while (i<26){
            int min;
            min=(countA[i]<countB[i])?countA[i]:countB[i];
            int j=0;
            while(j<min){
                printf("%c", i+'a');
                j++;
            }
            i++;
        }
        printf("\n");
    }
    return 0;
}