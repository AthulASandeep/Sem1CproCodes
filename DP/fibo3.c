//Memoized (top-down) version

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int dp[100005];
int fibo(int n){
    if (n<=1) return dp[n]=n;
    if(dp[n]!=-1) return dp[n];
    return dp[n]=fibo(n-1)+fibo(n-2);
}

int main(){
    int n;
    scanf("%d",&n);
    memset(dp,-1,sizeof(dp));
    printf("%d\n",fibo(n));
}