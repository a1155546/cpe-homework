#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    while(scanf("%d", &n)!=EOF){
        int arr[3005];
        int diff[3005]={0};
        for (int i=0; i<n; i++){
            scanf("%d", &arr[i]);
        }
        if (n==1){
            printf("Jolly\n");
            continue;
        }
        int is_jolly=1;
        for (int i=0; i<n-1; i++){
            int d=abs(arr[i]-arr[i+1]);
            if(d>0&&d<n&&diff[d]==0){
                diff[d]=1;
            }
            else {
                is_jolly=0;
            }
        }
        if (is_jolly){
            printf("Jolly\n");
        }
        else {
            printf("Not jolly\n");
        }
    }
    return 0;
}