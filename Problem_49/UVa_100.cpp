#include <stdio.h>

int main(){
    int i, j;
    while (scanf("%d %d", &i, &j)!=EOF){
        int start=i, end=j;
        if(start>end){
            start=j;
            end=i;
        }
        int lengthmax=0;
        while(start<=end){
            int num=start, length=0, times=1;
            while(num!=1){
                if(num%2==0){
                    num=num/2;
                    times=times+1;
                }
                else{
                    num=num*3+1;
                    times++;
                }
            }
            length=times;
            start++;
            if(length>lengthmax){
                lengthmax=length;
            }
        }
        printf("%d %d %d\n", i, j, lengthmax);
    }

    return 0;
}