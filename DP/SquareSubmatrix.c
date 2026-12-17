#include <stdio.h>
#include <stdlib.h>

#define MIN(a,b) ((a)<(b)?(a):(b))

#define MAXX 305
int dp[MAXX][MAXX];

int main(){
    int m,n,i,j,k;
    scanf("%d %d",&m,&n);
    char **a=malloc((m+2)*sizeof(char*));
    for(i=0;i<m+2;i++) a[i]=malloc((n+2)*sizeof(char));
    for(i=1;i<=m;i++){
        for(j=1;j<=n;j++) scanf("%1s",&a[i][j]);
    }
    for(i=m;i>0;i--){
        for(j=n;j>0;j--){
            if(a[i][j]=='1'){
                dp[i][j]=1+MIN(dp[i+1][j],MIN(dp[i+1][j+1],dp[i][j+1]));
            }
        }
    }
    int ans=0;
    for(i=1;i<=m;i++){
        for(j=1;j<=n;j++){
            if(dp[i][j]>0) ans+=dp[i][j];
        }
    }
    printf("%d\n",ans);
}