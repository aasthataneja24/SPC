// Sum of all the digits of a number
#include <stdio.h>
int main()
{
int t;
  scanf("%d", &t);
    for(int i=1;i<=t;i++){
        int n;
    scanf("%d",&n);
        int sum = 0;
        int lastdigit = 0;
        while(n!=0){
     lastdigit = n%10;
     sum = sum + lastdigit;
        n = n/10;
    }
    printf("%d\n", sum);
    }
    return 0;
}
