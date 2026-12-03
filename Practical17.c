// Write programs for (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, and (c) use break, continue and goto in a loop.
#include <stdio.h>
  int main( )
 {
     int i, n, sum = 0;
     long long a = 0, b = 1, next;
 
     printf("First 10 Fibonacci numbers: ");
     for (i = 1; i <= 10; i++) {
         printf("%lld ", a);
         next = a + b; a = b; b = next;
     }
 
     printf("\nEnter N for sum of even numbers: ");
   scanf("%d", &n);
     for (i = 2; i <= n; i += 2)
         sum += i;
     printf("Sum of even numbers = %d\n", sum);
 
     printf("break and continue demo: ");
     for (i = 1; i <= 8; i++) {
         if (i == 3) continue;
         if (i == 7) break;
         printf("%d ", i);
     }
 
     printf("\ngoto demo: ");
     i = 1;
 again:
     if (i <= 3) {
         printf("%d ", i++);
         goto again;
     }
     printf("\n");
     return 0;
 }
