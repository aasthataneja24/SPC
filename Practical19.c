// Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.
#include <stdio.h>
  long long factorial(int n)
 {
     int i;
     long long fact = 1;
     for (i = 1; i <= n; i++) fact *= i;
     return fact;
 }
  int isPrime(int n)
 {
     int i;
     if (n < 2) return 0;
     for (i = 2; i <= n / i; i++)
         if (n % i == 0) return 0;
     return 1;
 }
  void swap(int *x, int *y)
 {
     int temp = *x;
     *x = *y;
     *y = temp;
 }
 
 int main( )
 {
     int n, a, b;
     printf("Enter a non-negative integer: ");
     scanf("%d", &n);
     if (n <= 20)
         printf("Factorial = %lld\n", factorial(n));
     else
         printf("Use n <= 20 for this factorial program.\n");
 
     printf("Prime? %s\n", isPrime(n) ? "Yes" : "No");
     printf("Enter two numbers to swap: ");
     scanf("%d %d", &a, &b);
     swap(&a, &b);
     printf("After swapping: %d %d\n", a, b);
     return 0;
}
