// Write a C program using macros and preprocessor directives. Use #define to create constants and include stdio.h.
#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))
 int main( )
{
    float radius = 3.0f;
    printf("PI = %.5f\n", PI);
    printf("Area = %.2f\n", PI * SQUARE(radius));
    return 0;
}
