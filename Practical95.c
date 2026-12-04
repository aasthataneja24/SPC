// Counting
#include <stdio.h>
int main()
{
int t, count = 0;
    scanf("%d", &t);
    for(int i=1; i<=t; i++){
        int n;
        scanf("%d", &n);
        if(n>=50){
            count = count + 1;
        }
    }
        printf("%d",count);

    return 0;
}
