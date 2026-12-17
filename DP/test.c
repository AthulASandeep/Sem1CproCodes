#include <stdio.h>
#include <string.h>
#include <stdlib.h>
 
long long int INF=1000000007;
long long int dp[1000001];
int main(){
    long long int n,x;
    scanf("%lld %lld",&n,&x);
    memset(dp,-1,sizeof dp);
    dp[0]=0;
    long long int *c=malloc(n*sizeof(long long int));
    for(long long int j=0;j<n;j++) scanf("%lld",&c[j]);
    for(long long int s=1;s<=x;s++){
        dp[s]=INF;
        for(long long int i=0;i<n;i++){
            if(c[i]<=s && dp[s-c[i]]+1<dp[s]){
                dp[s]=dp[s-c[i]]+1;
            }
        }
    }
    printf("%lld\n",dp[x]>=INF?-1:dp[x]);
}