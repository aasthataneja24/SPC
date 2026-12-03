 // Declare variables of different types (int, float, char) and constants. Assign values and print them.
#include <stdio.h>
#define COLLEGE_CODE 105
 int main( )
{
    int age = 18;
    float percentage = 87.5f;
    char grade = 'A';
    const int semester = 2;
 
    printf("Age = %d\n", age);
    printf("Percentage = %.2f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("Semester = %d\n", semester);
    printf("College code = %d\n", COLLEGE_CODE);
    return 0;
}
