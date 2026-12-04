// Left Rotate an Array by K Positions
#include <stdio.h>
 int main()
 {
    int n, a[100], i, j, k, temp;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    scanf("%d", &k);
    k = k % n;
    while(k > 0)
    {
        temp = a[0];
        for(j = 0; j < n-1; j++)
        {
            a[j] = a[j+1];
        }
        a[n-1] = temp;
        k--;
    }
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
