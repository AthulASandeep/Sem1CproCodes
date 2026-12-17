#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

bool sorted(int *a,int n){
    if(n<2) return true;
    if(a[0]<=a[1]) return sorted(a+1,n-1);
    return false;
}

int main(){
    int n;
    scanf("%d",&n);
    int*a=malloc(n*sizeof(int));
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    printf("%s\n",sorted(a,n)?"true":"false");
}