//Implement a C program to store information of five employees using an array of structures and an array within a structure.
#include <stdio.h>
  struct Employee {
     int id;
     char name[30];
     float monthlySalary[3];
 };
  int main( )
 {
     struct Employee e[5];
     int i, j;
     float total;
 
     for (i=0; i<5; i++) {
         printf("Enter employee ID and name: ");
         scanf("%d %29s", &e[i].id, e[i].name);
         printf("Enter salary for 3 months: ");
         for (j=0; j<3; j++)
             scanf("%f", &e[i].monthlySalary[j]);
     }
 
     printf("\nEmployee Details\n");
     for (i=0; i<5; i++) {
         total = 0;
         for (j=0; j<3; j++)
             total += e[i].monthlySalary[j];
         printf("%d  %s  Total salary: %.2f\n",
                e[i].id, e[i].name, total);
     }
     return 0;
}
