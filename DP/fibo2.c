//BOTTOM UP VER

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int dp[100005];
int main(){
    int n;
    scanf("%d",&n);
    dp[0]=0;
    dp[1]=1;
    for(int i=2;i<=n;i++){
        dp[i]=dp[i-1]+dp[i-2];
    }
    printf("%d\n",dp[n]);
}