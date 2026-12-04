// Multiplication table ( using for loop)
#include <stdio.h>
int main()
{
int a,b;
    scanf("%d %d",&a,&b);
    int product = 1;
    for(int i=1; i<=b ;i++){
    product = a * i;
    printf("%d\n",product);
    }
    return 0;
}
