#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define INF 1000000007
#define MAXX 1000005

int dp[MAXX];

int main(){
    int n,i,j,k,v;
    scanf("%d",&n);
    for(v=1;v<=n;v++) dp[v]=INF;
    dp[0]=0;
    for(v=1;v<=n;v++){
        int tmp=v;
        while(tmp){
            int d=tmp%10;
            tmp/=10;
            if (d>0 && dp[v-d]+1<dp[v]) dp[v]=dp[v-d]+1;
        }
    }
    printf("%d\n",dp[n]);
}