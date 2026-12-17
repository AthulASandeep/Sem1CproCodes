#include <stdio.h>
#include <stdbool.h>
#include <string.h>
int main(){
    char s[100005];
    char t[100005];
    fgets(s,sizeof(s),stdin);
    fgets(t,sizeof(t),stdin);
    s[strcspn(s, "\n")] = '\0';
    t[strcspn(t, "\n")] = '\0';
    int sol=1;
    long long int freq[26]={0};
    long long int n=strlen(s);
    if(n!=strlen(t)){
        sol=0;
    }
    long long int i;
    for(i=0;i<n;i++){
        freq[s[i]-'a']++;
        freq[t[i]-'a']--;
    }
    for(i=0;i<26;i++){
        if(freq[i]!=0){
            sol=0;
        }
    }
    if(sol){
        printf("true\n");
    }
    else{
        printf("false\n");
    }
}