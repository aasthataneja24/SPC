// Compare reverse and original number
#include <stdio.h>
int main()
{

    int N, n, original, reverse, digit;

    scanf("%d", &N);

    while (N--) {
        scanf("%d", &n);

        original = n;
        reverse = 0;

        while (n > 0) {
            digit = n % 10;
            reverse = reverse * 10 + digit;
            n = n / 10;
        }

        if (original == reverse)
            printf("Equal\n");
        else
            printf("Not Equal\n");
    }

    return 0;
}

   
