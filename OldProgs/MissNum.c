#include<stdio.h>

int main(){
    long long int n,i,j,k,nums;
    scanf("%lld",&n);
    long long int hash[n];
    for(i=0;i<n;i++){
        hash[i]=0;
    }
    for(i=0;i<n-1;i++){
        scanf("%lld",&nums);
        hash[nums-1]=nums;
    }
    for(j=0;j<n;j++){
        if (hash[j]==0){
            printf("%lld\n",j+1);
        }
    }
    return 0;
}