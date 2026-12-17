#include <stdio.h>
int male(int n);
int fem(int n);

int male(int n){
    if(n==0) return 0;
    return n-fem(male(n-1));
}
int fem(int n){
    if(n==0) return 1;
    return n-male(fem(n-1));
}

int main(){
    int n;
    scanf("%d",&n);
    printf("%d %d\n",fem(n),male(n));

}