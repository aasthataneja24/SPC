// Check the character
#include <stdio.h>
int main()
{
char c;
    scanf(" %c",&c);
    if(c>='0' && c<='9'){
        printf("Digit");
    }
    else if(c>='A' && c<='Z'){
        printf("UPPER CASE");
    }
    else if(c>='a' && c<='z'){
        printf("lower case");
    }
    else{
        printf("Special character");
    }
    return 0;
}
