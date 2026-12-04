// Sum of a set of numbers
#include <stdio.h>
int main()
{
int t, sum = 0;
    scanf("%d",&t);
    for(int i=1; i<=t; i++){
        int n;
        scanf("%d", &n);
        sum = sum + n;
    }
    printf("%d\n",sum);
    return 0;
}
