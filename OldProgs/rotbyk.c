#include <stdio.h>
int main(){
    long long int i,n,k,j,a;
    printf("n = ");
    scanf("%lld",&n);
    printf(" ");
    printf("k = ");
    scanf("%lld",&k);
    printf("a = ");
    long long int arr[n];
    for(i=0;i<n;i++){
        scanf("%lld",&a);
        arr[i]=a;
    }
    i=0;
    j=n-1;
    long long int tmp;
    while(i<j){
        tmp=arr[i];
        arr[i]=arr[j];
        arr[j]=tmp;
        i++;
        j--;
    }
    i=0;
    j=k-1;
    while(i<j){
        tmp=arr[i];
        arr[i]=arr[j];
        arr[j]=tmp;
        i++;
        j--;
    }
    i=k;
    j=n-1;
    while(i<j){
        tmp=arr[i];
        arr[i]=arr[j];
        arr[j]=tmp;
        i++;
        j--;
    }
    for(i=0;i<n;i++){
        printf("%lld ",arr[i]);
    }
    printf("\n");
    return 0;
}