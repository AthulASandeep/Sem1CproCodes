#include <stdio.h>

int sumarr(int *a,int n){
    if(n==0) return 0;
    return a[0]+sumarr(a+1,n-1);
}

int main(){
    int arr[]={1,4,5,67,8};
    printf("%d",sumarr(arr,sizeof(arr)/sizeof(int)));

}