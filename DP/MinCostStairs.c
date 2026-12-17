#include <stdio.h>
#include <stdlib.h>

#define INF 1000000007
#define MAXX 1000005
int dp[MAXX];

int main(){
    int n,i,j,k;
    scanf("%d",&n);
    int *cost=malloc(n*sizeof(int));
    for(i=0;i<n;i++) scanf("%d",&cost[i]);
    for(i=0;i<=n;i++) dp[i]=INF;
    dp[0]=0;dp[1]=0;
    for(i=0;i<=n;i++){
        for(j=1;j<=2;j++){
            if(j<=i && dp[i-j]+cost[i-j]<dp[i]) dp[i]=dp[i-j]+cost[i-j]; //dp[i-j]=cost to leave (i-j)th step similar to coins[i];
        }
    }
    printf("%d\n",dp[n]);
    return 0;
}