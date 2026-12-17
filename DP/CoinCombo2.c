#include <stdio.h>
#include <stdlib.h>

#define MAXX 1000005
#define MOD 1000000007

int dp[MAXX];

int main(){
    int n,x,s,i,j,k;
    scanf("%d %d",&n,&x);
    int *coins=malloc(n*sizeof(int));
    for(i=0;i<n;i++) scanf("%d",&coins[i]);
    dp[0]=1;
    for(i=0;i<n;i++){
        int c=coins[i];
        for(s=1;s<=x;s++){
            if(c<=s) {dp[s]+=dp[s-c];dp[s]%=MOD;}
        }
    }
    printf("%d\n",dp[x]);
}