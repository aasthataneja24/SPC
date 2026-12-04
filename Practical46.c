// Triangle Classification Using Nested if
#include <stdio.h>
int main()
{
int t;
    scanf("%d",&t);
    int a,b,c;
    for(int i=1;i<=t;i++)
    {
    scanf("%d %d %d", &a,&b,&c);
    if((a+b)>c && (b+c)>a && (c+a)>b)
    {
        if(a==b && b==c && c==a)
        {
            printf("Equilateral\n");
        }
        else if(a==b || b==c || c==a) 
        {
            printf("Isosceles\n");
        }
        else{
            printf("Scalene\n");
        }
    }
    else
    {
        printf("Invalid Triangle");
    }
    }
    return 0;
}
