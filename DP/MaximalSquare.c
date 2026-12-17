#include <stdio.h>
#include <stdlib.h>

#define SQ(x) ((x)*(x))
#define MIN(a,b) ((a)<(b)?(a):(b))

#define MAXX 305
int dp[MAXX][MAXX];

int main(){
    int n,m,i,j,k;
    scanf("%d %d",&m,&n);
    int**a=malloc((m+2)*sizeof(int*));
    for(i=0;i<(m+2);i++) a[i]=malloc((n+2)*sizeof(int));
    for(i=1;i<=m;i++){
        for(j=1;j<=n;j++) scanf("%d",&a[i][j]);
    }
    int ans=0;
    for(i=m;i>0;i--){
        for(j=n;j>0;j--){
            if(a[i][j]==1){
                dp[i][j]=1+MIN(dp[i+1][j+1],MIN(dp[i][j+1],dp[i+1][j]));//taking MIN of dp of neighbours 
            //we dont need the if condn to check neighbour 1s cause if a[i][j]!=1 then dp=0 and MIN gives 0 to add
            }
        }
    }

    for(i=1;i<=m;i++){
        for(j=1;j<=n;j++){
            if(dp[i][j]>ans) ans=dp[i][j];
        }
    }
    printf("%d\n",SQ(ans));
}