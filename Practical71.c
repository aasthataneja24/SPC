// Reverse and Original number are equal or not?
#include <stdio.h>
int main() {
    int n;

    while (scanf("%d", &n) == 1) {
        int temp = n;
        int rev = 0;

        while (temp > 0) {
            rev = rev * 10 + temp % 10;
            temp /= 10;
        }

        if (rev == n)
            printf("Equal\n");
        else
            printf("Not Equal\n");
    }

    return 0;
}
