// Implement a structure for student details. Store multiple students in an array and display their information.
#include <stdio.h>
  struct Student {
     int roll;
     char name[30];
     float marks;
 };
  int main( )
 {
     struct Student s[3];
     int i;
 
     for (i=0; i<3; i++) {
         printf("Enter roll, name and marks for student %d: ", i+1);
         scanf("%d %29s %f", &s[i].roll, s[i].name, &s[i].marks);
     }
 
     printf("\nStudent Records\n");
     for (i=0; i<3; i++)
         printf("%d  %s  %.2f\n", s[i].roll, s[i].name, s[i].marks);
     return 0;
}

