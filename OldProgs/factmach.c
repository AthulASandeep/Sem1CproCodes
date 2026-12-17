#include <stdio.h>
#include <stdlib.h>
long long int min(long long int tprod,long long int *a,long long int mach){
    long long int sum=0;
    long long int mid,i;
    long long int ans;
    long long int n=mach;
    long long int mini=a[0];
    for(i=0;i<n;i++){
        if (a[i]<mini) mini=a[i];
    }
    long long int lo=0; long long int hi=mini*tprod;
    while(lo<=hi){
        mid=lo+(hi-lo)/2;
        sum=0;
        for(i=0;i<n;i++){
            sum+=mid/a[i];
            if(sum>=tprod) break;
        }
        if (sum>=tprod){ans=mid;hi=mid-1;}
        else lo=mid+1;
    }
    return ans;
}

int main(){
    long long int n; long long int t;
    scanf("%lld %lld",&n,&t);
    long long int arr[n];
    for(long long int i=0;i<n;i++){
        scanf("%lld",&arr[i]);
    }
    printf("%lld\n",min(t,arr,n));
}