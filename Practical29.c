// Write a menu-driven program to demonstrate string functions strlen, strcat, strcpy, strcmp and strrev.
#include <stdio.h>
#include <string.h>
 void reverseString(char s[])
{
    int i, j;
    char temp;
    for (i = 0, j = (int)strlen(s) - 1; i < j; i++, j--) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}
 
int main( )
{
    int choice, result;
    char s1[100], s2[100], copy[100];
 
    do {
        printf("\n1.Length  2.Concatenate  3.Copy");
        printf("\n4.Compare  5.Reverse  0.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);
 
        switch (choice) {
            case 1:
                printf("Enter string: ");
                scanf("%99s", s1);
                printf("Length = %zu\n", strlen(s1));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%49s %49s", s1, s2);
                strcat(s1, s2);
                printf("Concatenated = %s\n", s1);
                break;
            case 3:
                printf("Enter string: ");
                scanf("%99s", s1);
                strcpy(copy, s1);
                printf("Copied string = %s\n", copy);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%99s %99s", s1, s2);
                result = strcmp(s1, s2);
                if (result == 0) printf("Strings are equal\n");
                else printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter string: ");
                scanf("%99s", s1);
                reverseString(s1);
                printf("Reversed = %s\n", s1);
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 0);
 
    return 0;
}
 
