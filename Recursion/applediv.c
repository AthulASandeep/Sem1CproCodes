#include <stdio.h>
#include <stdlib.h>
long long int n;
long long int sum,total,best;

void apple(long long int i, long long int sum,long long int *p){
    if(i==n){
        long long int diff=llabs(total-2*sum);
        if (diff<best) best=diff;
        return;
    }
    apple(i+1,sum+p[i],p);
    apple(i+1,sum,p);
}

int main(){
    total=0;
    scanf("%lld",&n);
    long long int *p=malloc(sizeof(long long int)*n);
    for(long long int i=0;i<n;i++){
        scanf("%lld",&p[i]);
        total+=p[i];
    }
    best=total;
    apple(0,0,p);
    printf("%lld",best);
}