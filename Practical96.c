// Add one to each digit of a number
#include <stdio.h>
int main()
{
    int t, n, temp, ones;
    scanf("%d", &t);
    for(int i=1; i<=t ; i++){
        scanf("%d", &n);
        temp = n;
        ones = 0;
        while (temp > 0) {
            ones = ones * 10 + 1;
            temp = temp / 10;
        }
        printf("%d\n", n + ones);
    }
  
    return 0;
}
