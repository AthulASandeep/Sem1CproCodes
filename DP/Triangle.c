#include <stdio.h>
#include <stdlib.h>

#define INF 1000000007
#define MAXX 205

int dp[MAXX][MAXX];

int main(){
    int n,i,j,k;
    scanf("%d",&n);
    int **a=malloc(n*sizeof(int*));
    k=1;
    for(i=0;i<n;i++){
        a[i]=malloc(k*sizeof(int));
        k++;
    }
    k=1;
    for(i=0;i<n;i++){
        for(j=0;j<k;j++) scanf("%d",&a[i][j]);
        k++;
    }
    k=2;
    for(i=0;i<n;i++){
        for(j=0;j<k;j++) dp[i][j]=INF;
        k++;
    }
    int ans=INF;
    dp[0][0]=a[0][0];
    k=2;
    for(i=1;i<n;i++){
        for(j=0;j<k;j++){
            for(int b=0;b<=1;b++){
                if((j-b)>=0 && dp[i-1][j-b]+a[i][j]<dp[i][j]) dp[i][j]=dp[i-1][j-b]+a[i][j];
            }
        }
        k++;
    }
    for(j=0;j<n;j++){
        if(dp[n-1][j]<ans) ans=dp[n-1][j];
    }
    printf("%d\n",ans);
}