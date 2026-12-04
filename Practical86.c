// Sum of first n terms (using for loop)
#include <stdio.h>
int main()
{
int n;
    int i;
    int sum = 0;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        sum = sum + i;
    }
    printf("%d",sum);
    return 0;
}
