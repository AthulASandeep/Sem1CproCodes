#include <stdio.h>

void binary(char s[],int pos, int n){
    if(pos==n){
        s[pos]='\0';
        printf("%s ",s);
        return;
    }
    for(char c='0';c <='1';c++){
        if(s[pos-1]==c) continue;
        s[pos]=c;
        binary(s,pos+1,n);
    }
}
int main(){
    char s[1000];
    binary(s,0,3);
    printf("\n");
}