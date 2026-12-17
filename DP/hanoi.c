#include <stdio.h>

void hanoi(int n,int src, int dest, int aux){
    if(n<=0) return;
    hanoi(n-1,src,aux,dest);
    printf("%d %d\n",src,dest);
    hanoi(n-1,aux,dest,src);
}

int main(){
    long long int n;
    scanf("%d",&n);
    printf("%d\n",(1<<n)-1);
    hanoi(n,1,3,2);
    return 0;
}