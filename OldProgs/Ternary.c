#include <stdio.h>

int main(){
    long long int a,c,b=0;
    long long int place=1;
    scanf("%lld %lld",&a, &c);
    while(a > 0 || c > 0){
        int x = a % 3;
        int y = c % 3;
        int z = (y-x+3)%3;
        b+=z*place;
        a/=3;
        c/=3;
        place*=3;
    }
    printf("%lld\n", b);
}