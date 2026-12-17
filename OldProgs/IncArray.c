#include <stdio.h>
int main(){
    long long int i,j,k,n,ele,count;
    count=0;
    scanf("%lld",&n);
    long long int arr[n];
    for(i=0;i<n;i++){
        scanf("%lld",&ele);
        arr[i]=ele;
    }
    for(j=0;j<n-1;j++){
        for(k=j+1;arr[k]<arr[j];arr[k]+=1){
            count+=1;
        }
        }
    printf("%lld\n",count);
    return 0;
}
