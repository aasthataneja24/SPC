// Given an array of integers, find all duplicate elements.
#include <stdio.h>
  int main( )
 {
     int a[100], n, i, j, found;
     printf("Enter array size: ");
     scanf("%d", &n);
     if (n < 1 || n > 100) return 0;
 
     printf("Enter elements: ");
     for (i = 0; i < n; i++) scanf("%d", &a[i]);
 
     printf("Duplicate elements: ");
     found = 0;
     for (i = 0; i < n; i++) {
         for (j = i + 1; j < n; j++) {
             if (a[i] == a[j]) {
                 int earlier = 0, k;
                 for (k = 0; k < i; k++)
                     if (a[k] == a[i]) earlier = 1;
                 if (!earlier) {
                     printf("%d ", a[i]);
                     found = 1;
                 }
                 break;
             }
         }
     }
     if (!found) printf("None");
     printf("\n");
     return 0;
}
