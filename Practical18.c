// Write a program to display prime numbers between intervals using a function.
#include <stdio.h>
  int isPrime(int n)
 {
     int i;
     if (n < 2) return 0;
     for (i = 2; i <= n / i; i++)
         if (n % i == 0) return 0;
     return 1;
 }
  int main( )
 {
     int start, end, i;
     printf("Enter interval: ");
     scanf("%d %d", &start, &end);
 
     printf("Prime numbers: ");
     for (i = start; i <= end; i++)
         if (isPrime(i))
             printf("%d ", i);
     printf("\n");
     return 0;
}
