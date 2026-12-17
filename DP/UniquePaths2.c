#include <stdio.h>
#include <stdlib.h>

#define MAXX 105
int dp[MAXX][MAXX];

int main(){
    int m,n,i,j,k;
    scanf("%d %d",&m,&n);
    int **a=malloc((m+2)*sizeof(int*));
    for(i=0;i<=m+1;i++){
        (a[i])=malloc((n+2)*sizeof(int));
    }
    for(i=0;i<=(m+1);i++){
        for(j=0;j<=(n+1);j++)a[i][j]=0;
    }
    for(i=1;i<=m;i++){
        for(j=1;j<=n;j++)scanf("%d",&a[i][j]);
    }
    dp[0][1]=1;
    for(i=1;i<=m;i++){
        for(j=1;j<=n;j++){
            if(a[i][j]==1) dp[i][j]=0;
            else dp[i][j]=dp[i-1][j]+dp[i][j-1];
        }
    }
    printf("%d\n",dp[m][n]);
}