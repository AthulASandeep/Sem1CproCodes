#include <stdio.h>
#include <stdlib.h>

long long merge(int *a, int l, int m, int r){
    int i=l;int j=m+1;int k=0; long long int count=0;
    int tmp[(r-l)+1];
    while(i<=m && j<=r){
        if(a[i]<=a[j]){
            tmp[k++]=a[i++];
        }
        else{
            tmp[k++]=a[j++];
            count+=m-i+1;
        }
    }
    while(i<=m) tmp[k++]=a[i++];
    while(j<=r) tmp[k++]=a[j++];
    for(int h=0;h<k;h++) a[l+h]=tmp[h];
    return count;
}
long long mergeSort(int*a,int l,int r){
    int m=l+(r-l)/2;
    if(l>=r) return 0;
    long long int count=0;
    count+=mergeSort(a,l,m);
    count+=mergeSort(a,m+1,r);
    count+=merge(a,l,m,r);
    return count;
}
long long countInversions(int arr_count, int* arr) {
    return mergeSort(arr,0,arr_count-1);
}
int main(){
    long long int d;
    long long int n;
    scanf("%lld",&d);
    while(d--){
        scanf("%lld",&n);
        int* arr=malloc(n*sizeof(int));
        for(int i=0;i<n;i++) scanf("%d",&arr[i]);
        printf("%lld",countInversions(n,arr));
        free(arr);
    }
}