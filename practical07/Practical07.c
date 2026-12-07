// : Use the ternary operator to find the maximum of three numbers. Perform type casting between int, float and char types.
#include <stdio.h>
 int main( )
{
    int a, b, c, maximum;
    float value = 12.75f;
    char letter = 'A';
 
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
 
    maximum = (a > b) ? ((a > c) ? a : c)
                      : ((b > c) ? b : c);
 
    printf("Maximum = %d\n", maximum);
    printf("Float to int = %d\n", (int)value);
    printf("Char to int = %d\n", (int)letter);
    printf("Int to float = %.2f\n", (float)a);
    return 0;
}

 
