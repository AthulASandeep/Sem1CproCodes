
#include <stdio.h>
#include <string.h>

int main() {
    char s[100005];
    fgets(s, sizeof(s), stdin);

    char arr[100];
    char odd[26];
    int count[26] = {0};

    int i;
    int k = 0;
    int j = 0;

    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z')
            count[s[i] - 'a']++;
    }

    for (i = 0; i < 26; i++) {
        for (int x = 0; x < count[i] / 2; x++) {
            arr[k] = 'a' + i;
            k++;
        }

        if (count[i] % 2 == 1) {
            odd[j] = 'a' + i;
            j++;
        }
    }

    int o = 0, y = 0;
    int sol = 1;

    while (o < j) {
        o++;
    }

    if (o > 1) {
        printf("NO SOLUTION");
        sol = 0;
    }

    while (s[y] != '\0') {
        y++;
    }

    int start = 0;
    int f = 0;
    int end = y - 1;

    if (sol) {
        while (start < end) {
            s[start] = arr[f];
            s[end] = arr[f];
            start++;
            end--;
            f++;
        }
    }

    return 0;
}
