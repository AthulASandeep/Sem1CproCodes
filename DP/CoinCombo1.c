#include <stdio.h>
#include <stdlib.h>

#define MOD 1000000007
#define MAXX 1000005
int dp[MAXX];

int main(){
    int n,x,s,i,j,k;
    scanf("%d %d",&n,&x);
    int *coins=malloc(n*sizeof(int));
    for(i=0;i<n;i++) scanf("%d",&coins[i]);
    dp[0]=1;
    for(s=1;s<=x;s++){
        for(j=0;j<n;j++){
            int c=coins[j];
            if(c<=s){
                dp[s]+=dp[s-c];
                dp[s]%=MOD;
            }
        }
    }
    printf("%d\n",dp[x]);
}