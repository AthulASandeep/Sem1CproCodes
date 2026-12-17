#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int vowel(char a) {
    char b = toupper(a);
    return b == 'A' || b == 'E' || b == 'I' || b == 'O' || b == 'U';
}

char* reverseVowels(char* s) {
    int l = 0, r = strlen(s) - 1;
    char tmp;
    while (l < r) {
        if (!vowel(s[l])) l++;   // move l to a vowel
        if (!vowel(s[r])) r--;   // move r to a vowel
        if (l < r) {
            tmp = s[l];
            s[l] = s[r];
            s[r] = tmp;
            l++;
            r--;
        }
    }
    return s;
}

int main() {
    char s[1000];
    if (fgets(s, sizeof s, stdin) == NULL) return 1;
    s[strcspn(s, "\n")] = '\0';              // remove the trailing newline
    printf("%s\n", reverseVowels(s));
    return 0;
}