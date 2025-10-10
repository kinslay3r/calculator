#include <stdio.h>
#include <math.h>



int main(void) {
    double num1, num2, result;
    char op;
    printf("Enter first number: ");
    scanf("%lf", &num1);
    printf("Enter second number: ");
    scanf("%lf", &num2);
    printf("Enter operation: ");
    scanf(" %c", &op);

    switch (op) {
        case '+':
            result = num1 + num2;
            printf("%.2lf\n", result);
            break;
        case '-':
            result = num1 - num2;
            printf("%.2lf\n", result);
            break;
        case '*':
            result = num1 * num2;
            printf("%.2lf\n", result);
            break;
        case '/':
            if (num2 != 0) {
                result = num1 / num2;
                printf("%.2lf\n", result);
                break;
            } else {
                printf("Division by zero\n");
                break;
            }
        case '^':
            result = pow(num1, num2);
            printf("%.2lf\n", result);
            break;
        default:
            printf("Invalid operator\n");
    }
    return 0;
}

