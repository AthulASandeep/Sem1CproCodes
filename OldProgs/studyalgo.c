#include <stdio.h>
#include <stdlib.h>

int cmp(const void*a,const void*b){
    int x=*(int*)a; int y=*(int*)b;
    return (x>y)-(y>x);
}

int main(){
    int i,n,x; int count=0;
    scanf("%d %d",&n,&x);
    int *a=malloc(n*sizeof(int));
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    qsort(a,n,sizeof(int),cmp);
    int sum=0;
    for(i=0;i<n;i++){
        if (sum+a[i]<=x){
            count+=1;
            sum+=a[i];
        }
        else break;   
    }
    printf("%d\n",count);
} 