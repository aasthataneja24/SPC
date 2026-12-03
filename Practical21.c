// Store marks of students in an array, calculate total, average, highest and lowest marks. Also implement a 2D array for matrix addition.
#include <stdio.h>
  int main( )
 {
     int marks[5], i, total = 0, high, low;
     int a[2][2], b[2][2], sum[2][2];
 
     printf("Enter marks of 5 subjects: ");
     for (i = 0; i < 5; i++) {
         scanf("%d", &marks[i]);
         total += marks[i];
     }
     high = low = marks[0];
     for (i = 1; i < 5; i++) {
         if (marks[i] > high) high = marks[i];
         if (marks[i] < low) low = marks[i];
     }
     printf("Total = %d, Average = %.2f\n", total, total / 5.0);
     printf("Highest = %d, Lowest = %d\n", high, low);
 
     printf("Enter first 2x2 matrix: ");
     for (i=0; i<2; i++)
         for (int j=0; j<2; j++) scanf("%d", &a[i][j]);
     printf("Enter second 2x2 matrix: ");
     for (i=0; i<2; i++)
         for (int j=0; j<2; j++) scanf("%d", &b[i][j]);
 
     printf("Sum matrix:\n");
     for (i=0; i<2; i++) {
         for (int j=0; j<2; j++) {
             sum[i][j] = a[i][j] + b[i][j];
             printf("%d ", sum[i][j]);
         }
         printf("\n");
     }
     return 0;
 }

