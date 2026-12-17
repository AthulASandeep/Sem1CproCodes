#include <stdio.h>
#include <string.h>

int main() {

    char dna[1000005];

    scanf("%s", dna);

    int len = strlen(dna);

    int current = 1;
    int max = 1;

    for (int i = 1; i < len; i++) {

        if (dna[i] == dna[i - 1]) {
            current++;
        } 
        else {
            current = 1;
        }

        if (current > max) {
            max = current;
        }
    }

    printf("%d\n", max);

    return 0;
}