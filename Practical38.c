// Concentric Number Square Pattern
#include <stdio.h>
int main()
{

    int n, i, j, min, val;

    scanf("%d", &n);

    for (i = 0; i < 2 * n - 1; i++)
    {
        for (j = 0; j < 2 * n - 1; j++)
        {
            min = i;

            if (j < min)
                min = j;

            if (2 * n - 2 - i < min)
                min = 2 * n - 2 - i;

            if (2 * n - 2 - j < min)
                min = 2 * n - 2 - j;

            val = n - min;

            printf("%d", val);

            if (j < 2 * n - 2)
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
    
