// Leap Year Checker
#include <stdio.h>

int main()
{
int Y;
    scanf("%d",&Y);
    if(Y%4==0 && Y%100!=0 || Y%400==0){
            printf("Leap Year");
        }
    else{
        printf("Not a Leap Year");
    }
    return 0;
}
