#include <stdio.h>
#include <stdlib.h>
 
#define MAXX 1000005
long long int cnt[MAXX];
long long int dp[MAXX];
 
int main(){
    long long int n,i,j;
    scanf("%lld",&n);
    long long int *a=malloc(n*sizeof(long long int));
    for(i=0;i<n;i++) scanf("%lld",&a[i]);
    for(i=0;i<n;i++){
        cnt[a[i]]+=1;
    }
    long long int max=a[0];
    for(i=0;i<n;i++){
        if(a[i]>max)max=a[i];
    }
    long long int ans=0;
    dp[0]=0;dp[1]=cnt[1];
    for(long long int v=0;v<=max;v++){
        for(j=2;j<=3;j++){
            if(j<=v && dp[v-j]+(v*cnt[v])>dp[v]) dp[v]=dp[v-j]+(v*cnt[v]);
        }
        if(dp[v]>ans) ans=dp[v];
    }
    printf("%lld\n",ans);
    return 0;
}