#include <stdio.h>
#include <stdlib.h>

int search(int*a,int l,int r, int target){
    if(l>r) return -1;
    int m=l+(r-l)/2;
    if (a[m]==target) return m;
    if(a[m]<target) return search(a,m+1,r,target);
    return search(a,l,m-1,target);
}

int main(){
    int n,t;
    scanf("%d %d",&n,&t);
    int*a=malloc(n*sizeof(int));
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    printf("%d\n",search(a,0,n-1,t));
}