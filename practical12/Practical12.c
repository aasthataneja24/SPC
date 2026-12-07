 // Create a program to count the digits in a number and then print the reverse of the number.
   #include <stdio.h>
 int main( )
{
    int n, temp, count = 0, reverse = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
 
    temp = (n < 0) ? -n : n;
    if (temp == 0) count = 1;
 
    while (temp != 0) {
        count++;
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    }
 
    if (n < 0) reverse = -reverse;
    printf("Number of digits = %d\n", count);
    printf("Reverse = %d\n", reverse);
    return 0;
}
