// Transpose of a Matrix
#include <stdio.h>

int main() {
    int R, C, a[10][10];
    int i, j;

    scanf("%d %d", &R, &C);

    for (i = 0; i < R; i++) {
        for (j = 0; j < C; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (j = 0; j < C; j++) {
        for (i = 0; i < R; i++) {
            printf("%d", a[i][j]);

            if (i < R - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
