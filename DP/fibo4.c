//TWO VARIABLE VER

#include <stdio.h>
#include <string.h>


int main(){
    int n;
    scanf("%d",&n);
    int a=0,b=1; //a sits at number's position; b sits one position ahead and their sum gives the next number ahead
    int c;
    for(int i=0;i<n;i++){
        c=b+a;      //b += a;        // b = F(i+2) 
        a=b;        //a = b - a;     // a = F(i+1)
        b=c;
    }
    printf("%d\n",a);
    return 0;
}