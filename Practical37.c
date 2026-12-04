// Hollow Diamond Using Numbers
#include <stdio.h>
int main()
{
    int n, i, j, num;

    scanf("%d", &n);

    for (i = 1; i <= 2 * n - 1; i++)
    {
        if (i <= n)
            num = i;
        else
            num = 2 * n - i;

        for (j = 1; j <= 2 * n - 1; j++)
        {
            if (j == n - num + 1 || j == n + num - 1)
                printf("%d", num);
            else
                printf("0");
        }

        printf("\n");
    }

    return 0;
}
   
   
