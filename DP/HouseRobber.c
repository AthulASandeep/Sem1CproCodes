#include <stdio.h>
#include <stdlib.h>

#define MAXX 1000005
int dp[MAXX];

int main(){
    int n,i,j;
    scanf("%d",&n);
    int *house=malloc(n*(sizeof(int)));
    for(i=0;i<n;i++) scanf("%d",&house[i]);
    dp[0]=0;dp[1]=house[0];
    for(i=2;i<=n;i++){
        for(j=2;j<=3;j++){ 
        //we don't need to check houses i-4 and beyond because they are by default not adjacent to what we added i.e takeen care of by the i-2/i-3 chosen           
            if(j<=i && dp[i-j]+house[i-1]>dp[i]) dp[i]=dp[i-j]+house[i-1];
        }
    }
    printf("%d\n",dp[n]>dp[n-1]?dp[n]:dp[n-1]);
    return 0;
}