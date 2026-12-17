#include <stdio.h>
#include <stdlib.h>

#define MAXX 105
#define INF 1000000007
#define MIN(a, b) ((a) < (b) ? (a) : (b))

int dp[MAXX][MAXX];

int main(){
    int n,i,j,k;
    scanf("%d",&n);
    int **a=malloc((n+2)*sizeof(int*));
    for(i=0;i<=n+1;i++) a[i]=malloc((n+2)*sizeof(int));
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++) scanf("%d",&a[i][j]);
    }
    for(i=0;i<=n+1;i++) dp[i][0]=INF;
    for(i=0;i<=n+1;i++) dp[i][n+1]=INF;
    for(j=1;j<=n;j++) dp[0][j]=0; //every entry from top row is legal
    int ans=INF;
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            int up=dp[i-1][j];
            int diagr=dp[i-1][j+1];
            int diagl=dp[i-1][j-1];
            int d=MIN(up,MIN(diagr,diagl));
            dp[i][j]=d+a[i][j];
            if(i==n && dp[i][j]<ans) ans=dp[i][j];
        }
    }
    printf("%d\n",ans);
}