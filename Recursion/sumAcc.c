#include <stdio.h>

int sumAcc(int *a,int i,int n,int acc){
    if(i==n) return acc;
    return sumAcc(a,i+1,n,acc+a[i]);
}
int main(){
    int arr[5]={1,4,5,67,8};
    printf("%d\n",sumAcc(arr,0,5,0));
}