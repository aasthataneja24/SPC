// Write a program to evaluate the equations given in the lab plan: (i) V = u + at, (ii) S = ut + 1/2 at², (iii) T = 2*a + √b + 9*c, (iv) H = √(b² + p²).
#include <stdio.h>
#include <math.h>
 int main( )
{
    double u, a, t, b, c, p;
    double V, S, T, H;
 
    printf("Enter u, a, t, b, c and p: ");
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);
 
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);
 
    printf("V = %.2lf\nS = %.2lf\n", V, S);
    printf("T = %.2lf\nH = %.2lf\n", T, H);
    return 0;
}
