#include <stdio.h>
#include <stdlib.h>

int main(){
    int n,k,p,i,j,a,b;
    scanf("%d %d %d",&n,&k,&p);
    int **P=malloc((n+(2*p))*sizeof(int*));
    for(i=0;i<(n+(2*p));i++) P[i]=malloc((n+(2*p))*sizeof(int));
    int **K=malloc((k+2)*sizeof(int*));
    for(i=0;i<(k+2);i++) K[i]=malloc((k+2)*sizeof(int));
    for(i=0;i<(n+(2*p));i++){
        for(j=0;j<(n+(2*p));j++) P[i][j]=0;
    } 
    for(i=p;i<((n+(2*p))-p);i++){
        for(j=p;j<((n+(2*p))-p);j++) scanf("%d",&P[i][j]);
    }
    for(i=0;i<=k+1;i++)K[i][0]=0;
    for(j=0;j<=k+1;j++)K[0][j]=0;
    for(i=1;i<=k;i++){
        for(j=1;j<=k;j++) scanf("%d",&K[i][j]);
    }
    /*for(i=0;i<(n+(2*p));i++){
        for(j=0;j<(n+(2*p));j++) printf("%d ",P[i][j]);
        printf("\n");
    }
    for(i=0;i<k;i++){
        for(j=0;j<k;j++) printf("%d ",K[i][j]);
        printf("\n");
    }*/
    int M=n+(2*p)-k+1;
    int **B=malloc((M)*sizeof(int*));
    for(i=0;i<M;i++)B[i]=malloc((M)*sizeof(int));
    
    for(i=0;i<M;i++){
        for(j=0;j<M;j++){
            for(a=1;a<=k;a++){
                for(b=1;b<=k;b++) B[i][j]+=(P[i+a-1][j+b-1])*(K[a][b]);
            }
        }
    }
    for(i=0;i<M;i++){
        for(j=0;j<M;j++)printf("%d ",B[i][j]);
        printf("\n");
    }
}