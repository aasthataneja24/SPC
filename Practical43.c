// Right-Angled Number Triangle
#include <stdio.h>
int main()
{
    int i,n,j,sum=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d",j);
            if(j<i){
                printf(" ");
            }
        }
        printf("\n");
        sum=sum+i;
    }
    printf("Total = %d",sum);
    return 0;
}
