#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define INF 1000000007
#define MAXX 1000005

long long int dp[MAXX];

int main(){
    long long int n,i,j,k,x,s;
    scanf("%lld %lld",&n,&x);
    long long int *coins=malloc(n*sizeof(long long int));
    for(i=0;i<n;i++) scanf("%lld",&coins[i]);
    memset(dp,INF,sizeof(dp));
    dp[0]=0;
    for(s=1;s<=x;s++){
        for(i=0;i<n;i++){
            long long int c=coins[i];
            if(c<=s && dp[s-c]+1 < dp[s]){
                dp[s]=dp[s-c]+1;
            }
        }
    }
    printf("%lld\n",dp[x]==INF? -1:dp[x]);
}