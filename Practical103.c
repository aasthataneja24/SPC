// Remove Duplicates from a Sorted Array
#include <stdio.h>
int main()
{
    int n, i, k = 1;
    int a[100];
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for(i = 1; i < n; i++)
    {
        if(a[i] != a[k-1])
        {
            a[k] = a[i];
            k++;
        }
    }
    printf("%d\n", k);
    for(i = 0; i < k; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
