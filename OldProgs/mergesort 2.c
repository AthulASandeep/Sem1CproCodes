#include <stdio.h>

void merge(int *a,int l, int m, int r){
    int i=l; int j=m+1;
    int k=0;int h;
    int temp[r+1];
    while(i<=m && j<=r){
        if(a[i]<a[j]){
            temp[k]=a[i];
            k++;
            i++;
        }
        else{
            temp[k]=a[j];
            k++;
            j++;
        }
    }
    while(i<=m){
        temp[k]=a[i];k++;i++;
    }
    while(j<=r){
        temp[k]=a[j];k++;j++;
    }
    for(h=0;h<k;h++){
            a[l+h]=temp[h];
        }
}

void mergeSort(int* a, int l, int r){
    int m=l+(r-l)/2;
    if(l<r)
    {   mergeSort(a,l,m);
        mergeSort(a,m+1,r);
        merge(a,l,m,r);
    }
    else return;
}

int main(){
    int i,n;
    scanf("%d",&n);
    printf("\n");
    int arr[n];
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("\n");
    mergeSort(arr,0,n-1);
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}