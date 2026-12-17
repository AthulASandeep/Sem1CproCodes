
#include <stdio.h>
#include <string.h>

int main(){
    int i,n,freq[2]={0};
    char teams[2][11],team[11];

    scanf("%d",&n);

    for(i=0;i<n;i++){
        scanf("%10s",team);

        if(i==0){
            strcpy(teams[0],team);
            freq[0]++;
        }
        else if(strcmp(team,teams[0])==0){
            freq[0]++;
        }
        else{
            strcpy(teams[1],team);
            freq[1]++;
        }
    }

    if(freq[0]>freq[1]){
        printf("%s\n",teams[0]);
    }
    else{
        printf("%s\n",teams[1]);
    }

    return 0;
}
