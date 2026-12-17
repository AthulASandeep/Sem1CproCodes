#include <stdio.h>
#include <string.h>
long long int dp[1000005];
#define INF 1000000007;
int main(){
    long long int i,j,n;
    scanf("%lld",&n);
    memset(dp,0,sizeof(dp));
    dp[0]=1;
    for(i=0;i<=n;i++){
        for(j=1;j<=6 && i-j>=0;j++){
            dp[i]+=dp[i-j];
        }
        dp[i]%=INF;
    }
    printf("%lld\n",dp[n]);
    return 0;
}