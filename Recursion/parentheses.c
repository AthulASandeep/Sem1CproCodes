#include <stdio.h>

void gen(int open, int close, int n, char cur[], int pos) {
    if (pos == 2 * n) {
        cur[pos] = '\0';
        printf("%s\n", cur);
        return;
    }
    if (open < n) {                  // can still add '('
        cur[pos] = '(';
        gen(open + 1, close, n, cur, pos + 1);
    }
    if (close < open) {              // there is an unmatched '(' to close
        cur[pos] = ')';
        gen(open, close + 1, n, cur, pos + 1);
    }
}

int main() {
    int n;
    scanf("%d", &n);
    char cur[2 * 20 + 1];            // room for n up to 20
    gen(0, 0, n, cur, 0);
    return 0;
}