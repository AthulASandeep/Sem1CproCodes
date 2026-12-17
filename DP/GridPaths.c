#include <stdio.h>
#include <stdlib.h>

#define INF 1000000007
#define MAXX 1005
int dp[MAXX][MAXX];

int main(){
    int n,i,j,k;
    scanf("%d",&n);
    char **a=malloc((n+2)*sizeof(char*));
    for(i=0;i<=n+1;i++) a[i]=malloc((n+2)*sizeof(char));
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){    
            scanf("%1s",&a[i][j]); //Alternate Reading: scanf("%s", &a[i][1]);reads the whole row, starting at index 1                  
        }
    }
    dp[0][1]=1;
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(a[i][j]=='*') dp[i][j]=0;
            else dp[i][j]=(dp[i-1][j]+dp[i][j-1])%INF;
        }
    }
    printf("%d\n",dp[n][n]);
}
