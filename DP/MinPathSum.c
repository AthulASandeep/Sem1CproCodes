#include <stdio.h>
#include <stdlib.h>

#define MAXX 205
#define INF 1000000007

int dp[MAXX][MAXX];

int main(){
    int m,n,i,j,k;
    scanf("%d %d",&m,&n);
    int **a=malloc((m+2)*sizeof(int*));
    for(i=0;i<=m+1;i++) a[i]=malloc((n+2)*sizeof(int));
    for(i=1;i<=m;i++){
        for(j=1;j<=n;j++) scanf("%d",&a[i][j]);
    }
    for(i=0;i<=m+1;i++) dp[i][0]=INF; //So that no border option can be chosen
    for(j=0;j<=n+1;j++) dp[0][j]=INF; //So that no border option can be chosen
    dp[0][1]=0;        //So that dp[1][1] has one border cell with nothing so it can get the if else statement right
    for(i=1;i<=m;i++){ //otherwise it will get an INF added to its cell count
        for(j=1;j<=n;j++){
            if(dp[i-1][j]+a[i][j]<dp[i][j-1]+a[i][j]) dp[i][j]=dp[i-1][j]+a[i][j];
            else dp[i][j]=dp[i][j-1]+a[i][j];
        }
    }
    printf("%d\n",dp[m][n]);
}