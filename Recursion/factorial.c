#include <stdio.h>

int fact(int n){
    if(n==0 || n==1) return 1;
    return n*fact(n-1);
}

int main(){
    while(1){
        int i;
        scanf("%d",&i);
        if(i==0) return 0;
        printf("fact=%d\n",fact(i));
    }
}