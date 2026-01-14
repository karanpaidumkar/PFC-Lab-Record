#include <stdio.h>

int main()
{
    char operator;
    double a, b, result;

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator);

    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    switch (operator)
    {
    case '+':
        result = a + b;
        printf("Result: %.2lf + %.2lf = %.2lf\n", a, b, result);
        break;

    case '-':
        result = a - b;
        printf("Result: %.2lf - %.2lf = %.2lf\n", a, b, result);
        break;

    case '*':
        result = a * b;
        printf("Result: %.2lf * %.2lf = %.2lf\n", a, b, result);
        break;

    case '/':
        if (a != 0)
            printf("Result: %.2lf / %.2lf = %.2lf\n", a, b, a / b);
        else
            printf("Error! Division by zero is not allowed.\n");
        break;

    default:
        printf("Invalid operator! Please use +, -, *, or /.\n");
    }
    printf("\n \t Karan Paidumkar  ERPID-- RU-25-10650");
    return 0;
}
