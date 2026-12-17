#include <stdio.h>
#include <string.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, k;
        char s[200005];

        scanf("%d %d", &n, &k);
        scanf("%s", s);

        int count = 0;

        // Count C's in the first window
        for (int i = 0; i < k; i++) {
            if (s[i] == 'C')
                count++;
        }

        int ans = count;

        // Slide the window
        for (int i = k; i < n; i++) {

            // Remove the character leaving the window
            if (s[i - k] == 'C')
                count--;

            // Add the new character
            if (s[i] == 'C')
                count++;

            if (count < ans)
                ans = count;
        }

        printf("%d\n", ans);
    }

    return 0;
}