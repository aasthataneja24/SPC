// Print an X-Shaped Star Pattern
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        int last_col;
        if (i > n + 1 - i) {
            last_col = i;
        } else {
            last_col = n + 1 - i;
        }
        for (int j = 1; j <= last_col; j++) {
            if (i == j || i + j == n + 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
