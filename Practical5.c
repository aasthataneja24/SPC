// Demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
#include <stdio.h>
 int main(void)
{
    int a = 10, b = 3;
    short int s = 12;
    long int l = 100000L;
    unsigned int u = 20U;
    float f = 2.5f;
    double d = 4.75;
    char ch = 'A';
 
    printf("int: %zu bytes\n", sizeof(a));
    printf("short int: %zu bytes\n", sizeof(s));
    printf("long int: %zu bytes\n", sizeof(l));
    printf("unsigned int: %zu bytes\n", sizeof(u));
    printf("float: %zu bytes\n", sizeof(f));
    printf("double: %zu bytes\n", sizeof(d));
    printf("char: %zu byte\n", sizeof(ch));
    printf("Sum = %d, Quotient = %d\n", a + b, a / b);
    return 0;
}
