#include <stdio.h>

long long int gcd (long long int a, long long int b){
    long long int t;
    while(b!=0){
        t=a%b;
        a=b;
        b=t;
    }
    return a;
}

long long int lcm (long long int a, long long int b){
    return a/gcd(a,b)*b;
}

int main(){
    long long int num1,num2;
    scanf("%lld",&num1);
    scanf("%lld",&num2);
    printf("%lld ",gcd(num1,num2));
    printf("%lld\n",lcm(num1,num2));
    return 0;
}