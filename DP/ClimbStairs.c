#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAXX 1000005
int dp[MAXX];

int main(){
    int n,i,j,k;
    scanf("%d",&n);
    dp[0]=1;
    for(i=1;i<=n;i++){
        for(j=1;j<=2 && i-j>=0;j++){
            dp[i]+=dp[i-j];
        }
    }
    printf("%d\n",dp[n]);
    return 0;
}