// Set, Clear and Toggle the Kth Bit boo
#include <stdio.h>
int main()
{

    int n, k;
    scanf("%d %d", &n, &k);

    int mask = 1 << k;

    printf("Set: %d\n", n | mask);
    printf("Clear: %d\n", n & ~mask);
    printf("Toggle: %d\n", n ^ mask);

    return 0;
}
