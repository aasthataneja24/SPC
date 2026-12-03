// Create a program that calculates grades based on marks using if-else and else-if ladder. Use switch-case to display grade remarks.
#include <stdio.h>
 int main( )
{
    int marks;
    char grade;
 
    printf("Enter marks (0-100): ");
    scanf("%d", &marks);
 
    if (marks < 0 || marks > 100) {
        printf("Invalid marks\n");
        return 0;
    }
 
    if (marks >= 90) grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else grade = 'F';
 
    printf("Grade: %c\n", grade);
    switch (grade) {
        case 'A': printf("Excellent\n"); break;
        case 'B': printf("Very Good\n"); break;
        case 'C': printf("Good\n"); break;
        case 'D': printf("Needs Improvement\n"); break;
        default:  printf("Fail\n");
    }
    return 0;
}
