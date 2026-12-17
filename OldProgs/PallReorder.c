
#include <stdio.h>
#include <string.h>

int main() {
    int i, j, k, m, l, sol, odd,n;
    char stri[1000005];
    sol = 1;
    odd=0;
    fgets(stri, sizeof(stri), stdin);
    int freq[26]={0};
    n=strlen(stri);
    for (i = 0; i < n; i++) {
        freq[stri[i] - 65] += 1;
    }


    for (l = 0; l < 26; l++) {
        if (freq[l] % 2 != 0) {
            odd += 1;
        }
    }

    if (odd > 1) {
        sol = 0;
    }

    if (sol) {
        for (j = 0; j < 26; j++) {
            if (freq[j] % 2 == 0) {
                for (k = 0; k < freq[j] / 2; k++) {
                    printf("%c", j + 65);
                }
            }
        }

        for (j = 0; j < 26; j++) {
            if (freq[j] % 2 != 0) {
                for(m=0;m<freq[j];m++){
                printf("%c", j + 'A');
                }
            }
        }

        for (j = 25; j >= 0; j--) {
            if (freq[j] % 2 == 0) {
                for (k = 0; k < freq[j] / 2; k++) {
                    printf("%c", j + 65);
                }
            }
        }
    } else {
        printf("%s", "NO SOLUTION\n");
        return 0;
    }

    return 0;
}
