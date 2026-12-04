// Clockwise Spiral Number Matrix
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n, a[100][100];
    int top, bottom, left, right;
    int num = 1, i, j;

    scanf("%d", &n);

    top = 0;
    bottom = n - 1;
    left = 0;
    right = n - 1;

    while (top <= bottom && left <= right)
    {
        // Left to Right
        for (i = left; i <= right; i++)
            a[top][i] = num++;
        top++;

        // Top to Bottom
        for (i = top; i <= bottom; i++)
            a[i][right] = num++;
        right--;

        // Right to Left
        if (top <= bottom)
        {
            for (i = right; i >= left; i--)
                a[bottom][i] = num++;
            bottom--;
        }

        // Bottom to Top
        if (left <= right)
        {
            for (i = bottom; i >= top; i--)
                a[i][left] = num++;
            left++;
        }
    }

    // Print Matrix
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d", a[i][j]);

            if (j < n - 1)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
   
