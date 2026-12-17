#include <stdio.h>
#include <string.h>
int main(){
    int i,j,k,l,m,n,val,sum,sum2;
    sum=0;
    sum2=0;
    int coin=0;
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        scanf("%d",&val);
        a[i]=val;
    }
    for(l=0;l<n;l++){
        for(m=l+1;m<n;m++){
            if(a[m]>a[l]){
                int tmp=a[l];
                a[l]=a[m];
                a[m]=tmp;
            }
        }
    }
    for(j=0;j<n;j++){
        sum+=a[j];
    }
    for(k=0;k<n;k++){
        sum2+=a[k];
        coin++;
        if(sum2>sum/2){
            break;
        }
    }
    printf("%d\n",coin);
    return 0;
}