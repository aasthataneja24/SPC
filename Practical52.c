// Operator Associativity
#include <stdio.h>
int main()
{
    int a,b,c,A,B,C,D;
    scanf("%d %d %d",&a,&b,&c);
    A = a / b * c ;
    B = a - b - c ;
    C = a % b * c ;
    D = a -= b -= c ;
    printf("%d\n",A);
    printf("%d\n",B);
    printf("%d\n",C);
    printf("%d\n",D);
  
    return 0;
}
