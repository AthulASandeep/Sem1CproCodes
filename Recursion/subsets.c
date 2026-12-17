#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char *all[1<<12];
int cnt=0;

int cmp(const void*a,const void*b){
    const char*x=*(const char**)a;
    const char*y=*(const char**)b;
    int lx=strlen(x);int ly=strlen(y);
    if(lx!=ly) return(lx-ly);
    return strcmp(x,y);
}



void subsets(char in[], char out[], int i, int len, int n) {
    if(i==n){out[len]='\0';
        //printf("%s\n",out);
        all[cnt]=malloc(len+1);
        strcpy(all[cnt], out);      // copy into the fixed array
        cnt++;
        return;}
    subsets(in,out,i+1,len,n);
    out[len]=in[i];
    subsets(in,out,i+1,len+1,n);
}
// call: subsets(a, out, 0, 0, n);
int main(){
    int n;
    scanf("%d",&n);
    char a[1000];
    scanf("%s",a);
    char out[n+1];
    int used[n];
    for(int i=0;i<n;i++) used[i]=0;
    subsets(a,out,0,0,n);
    qsort(all,cnt,sizeof(all[0]),cmp);
    for(int i=0;i<cnt;i++) printf("%s ",all[i]);
}