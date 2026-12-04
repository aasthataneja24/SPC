// Palindrome Number Using while Loop
#include <stdio.h>

int main()
{

    long long n, temp, reverse = 0;
    int digits = 0, digit;

    scanf("%lld", &n);

    temp = n;

    while (temp > 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        digits++;
        temp = temp / 10;
    }

    if (n == 0)
        digits = 1;

    printf("Reverse = %lld\n", reverse);
    printf("Digits = %d\n", digits);

    if (n == reverse)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
