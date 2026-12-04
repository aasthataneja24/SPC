// ATM PIN Verification Using do-while
#include <stdio.h>
int main()
{

    int correctPIN, enteredPIN;
    int attempts = 0;

    scanf("%d", &correctPIN);

    do
    {
        scanf("%d", &enteredPIN);
        attempts++;

        if (enteredPIN == correctPIN)
        {
            printf("Access Granted in %d attempt(s)", attempts);
            break;
        }

    } while (attempts < 3);

    if (enteredPIN != correctPIN)
    {
        printf("Card Blocked");
    }

    return 0;
}
