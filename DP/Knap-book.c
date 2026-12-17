#include <stdio.h>
#include <stdlib.h>

#define MAXX 100005
int dp[MAXX];

int main(){
    int n,i,j,k,x;
    scanf("%d %d",&n,&x);
    int*price=malloc(n*sizeof(int));
    int*pages=malloc(n*sizeof(int));
    for(i=0;i<n;i++) scanf("%d",&price[i]);
    for(i=0;i<n;i++) scanf("%d",&pages[i]);
    dp[0]=0; //no items means no 
    for(i=0;i<n;i++){
        for(int cap=x;cap>0;cap--){
            if(cap>=price[i] && dp[cap-price[i]]+pages[i]>dp[cap]) dp[cap]=dp[cap-price[i]]+pages[i];
        }
    }
    printf("%d\n",dp[x]);
}