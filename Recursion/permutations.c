#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void perms(char in[],char out[],int used[],int pos, int n){
    if(pos==n){out[pos]='\0';printf("%s ",out);return;}
    for(int i=0;i<n;i++){
        if (used[i]) continue;
        out[pos]=in[i];
        used[i]=1;
        perms(in,out,used,pos+1,n);
        used[i]=0;
    }
}

int main(){
    int n;
    scanf("%d",&n);
    char a[1000];
    scanf("%s",a);
    char out[n+1];
    int used[n];
    for(int i=0;i<n;i++) used[i]=0;
    perms(a,out,used,0,n);
}