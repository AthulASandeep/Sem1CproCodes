#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define INF 1000000007
#define MAXX 1000005
int dp[MAXX];

int main(){
    int n,i,j,k;
    scanf("%d %d",&n,&k);
    int *cost=malloc(n*sizeof(int));
    for(i=0;i<n;i++) scanf("%d",&cost[i]);
    for(i=0;i<n;i++) dp[i]=INF;
    dp[0]=0;
    for(i=0;i<n;i++){
        for(j=1;j<=k;j++){
            int costdiff=abs(cost[i]-cost[i-j]);
            if(j<=i && dp[i-j]+costdiff<dp[i])
                dp[i]=dp[i-j]+costdiff;
        }
    }
    printf("%d\n",dp[n-1]);
}