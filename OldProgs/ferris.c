#include <stdio.h>
#include <stdlib.h>

int cmp(const void*a, const void*b){
    int x=*(int*)a;int y=*(int*)b;
    return (x>y)-(x<y);
}

int main(){
    int n;long long int w;long long int f=0;
    scanf("%d %lld",&n,&w);
    int*a=malloc(n*sizeof(int));
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    qsort(a,n,sizeof(int),cmp);
    int l=0;int r=n-1;
    long long int sum;
    while(l<=r){
        if(a[l]+a[r]<=w){
            f++;
            l++;
            r--;
        }
        else {f++;r--;} //test commit
    }
    printf("%lld\n",f);
}