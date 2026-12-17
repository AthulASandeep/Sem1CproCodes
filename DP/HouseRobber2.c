#include <stdio.h>
#include <stdlib.h>

#define MAXX 1000005
int dp[MAXX];

int main(){
    int n,i,j,r,len,best,ans=0;
    scanf("%d",&n);
    int *house=malloc(n*(sizeof(int)));
    for(i=0;i<n;i++) scanf("%d",&house[i]);
    if(n==1){
        printf("%d\n",house[0]);
        return 0;
    }
    len=n-1;                                   // both ranges have n-1 houses
    for(r=0;r<2;r++){                          // r=0: houses 1..n-1, r=1: houses 2..n
        for(i=0;i<=len;i++) dp[i]=0;           // reset for this pass
        dp[0]=0;dp[1]=house[r];
        for(i=2;i<=len;i++){
            for(j=2;j<=3;j++){
                if(j<=i && dp[i-j]+house[i-1+r]>dp[i]) dp[i]=dp[i-j]+house[i-1+r];
            }
        }
        best=dp[len]>dp[len-1]?dp[len]:dp[len-1];
        if(best>ans) ans=best;
    }
    printf("%d\n",ans);
    return 0;
}