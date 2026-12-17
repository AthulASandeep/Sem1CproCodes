#include <stdio.h>
#include <string.h>
#include <stdlib.h>


char *all[40320];
int cnt=0;

void gen(char in[],char out[],int used[],int pos,int n){
    if(pos==n) {out[pos]='\0';all[cnt]=malloc(n+1);
        strcpy(all[cnt],out);cnt++;return;}
    for(int i=0;i<n;i++){
        if(used[i]) continue;
        if(i>0 && in[i]==in[i-1] && !used[i-1]) continue;
        used[i]=1;
        out[pos]=in[i];
        gen(in,out,used,pos+1,n);
        used[i]=0;
    } 
}

int cmp(const void*a,const void*b){
    return *(char*)a-*(char*)b;
}


int main(){
    char s[20];
    scanf("%s",s);
    int n=strlen(s);
    char out[n+1];
    int used[n];
    for(int i=0;i<n;i++) used[i]=0;
    qsort(s,n,sizeof(s[0]),cmp);
    gen(s,out,used,0,n);
    printf("%d\n",cnt);
    for(int i=0;i<cnt;i++){
        printf("%s\n",all[i]);
    }
}