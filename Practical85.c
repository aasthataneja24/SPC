// Create Simple calculator of four operations using switch case
#include <stdio.h>
int main()
{

    double a, b, result;
    char op;

    scanf("%lf %c %lf", &a, &op, &b);

    switch (op) {
        case '+':
            result = a + b;
            break;
        case '-':
            result = a - b;
            break;
        case '*':
            result = a * b;
            break;
        case '/':
            result = a / b;
            break;
        default:
            printf("Invalid operator\n");
            return 0;
    }

    printf("%.2f\n", result);

    return 0;
}
   
