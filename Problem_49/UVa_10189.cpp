#include <stdio.h>

int main() {
    int n, m;
    int count_field=1;
    while(scanf("%d %d", &n, &m)!=EOF&&(n!=0||m!=0)){
        char grid[105][105];
        for(int i=0; i<n; i++){
            scanf("%s", grid[i]);
        }
        if (count_field>1){
            printf("\n");
        }
        printf("Field #%d:\n", count_field);
        count_field++;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if (grid[i][j]=='*'){
                    printf("*");
                }
                else {
                    int count=0;
                    for(int di=-1; di<=1; di++){
                        for (int dj=-1; dj<=1; dj++){
                            if (di==0&&dj==0){
                                continue;
                            }
                            int ni=i+di;
                            int nj=j+dj;
                            if (ni>=0&&ni<n&&nj>=0&&nj<m){
                                if (grid[ni][nj]=='*'){
                                    count++;
                                }
                            }
                        }
                    }
                    printf("%d", count);
                }
            }
            printf("\n");
        }
    }
    return 0;
}