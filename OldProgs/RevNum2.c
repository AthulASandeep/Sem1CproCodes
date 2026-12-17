#include <stdio.h>

int main(){
    long long int a,b,i,j,c,n=0;
    long long int place=1;
    long long int num=0;
    scanf("%lld",&a);
    b=a;
    c=a;
    while(a>0){
        a/=10;
        n++;
    }
    int arr[n];
    for(j=1;j<n;j++){
        place*=10;
    }
    for(i=0;i<n;i++){
        int x=b%10;
        arr[i]=x;
        b/=10;
    }
    /*for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    */
    for(i=0;i<n;i++){
        num+=arr[i]*place;
        place/=10;
    }
    printf("reverse = %lld, ",num);
    if(num==c){
        printf("palindrome = YES\n");
    }
    else{
        printf("palindrome = NO\n");
    }
    return 0;
}