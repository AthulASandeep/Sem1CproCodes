#include <stdio.h>

int main() {
    long long n, temp, rev = 0;
    scanf("%lld", &n);
    temp = n;
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    printf("reverse = %lld, palindrome = %s\n", rev, rev == n ? "YES" : "NO");
    return 0;
}