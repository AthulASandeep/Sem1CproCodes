#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int cmp(const void*a, const void*b){
    int x=*(int*)a; int y=*(int*)b;
    return (x>y)-(x<y);
}

int main(){
    int n;
    long long int count=0;
    scanf("%d",&n);
    int *a=malloc(n*sizeof(int));
    for(int i=0;i<n;i++) scanf("%d", &a[i]);
    qsort(a,n,sizeof(int),cmp);
    int mid=a[n/2];
    for(int i=0;i<n;i++){
        if(a[i]!=mid) count+=abs(mid-a[i]);
    }
    printf("%lld\n",count);
    return 0;
}