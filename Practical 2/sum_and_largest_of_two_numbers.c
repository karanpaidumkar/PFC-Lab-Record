#include <stdio.h>
int main()
{
    printf("Program for sum of two numbers \n");
    int a;
    printf("Enter first number:-");
    scanf("%d", &a);
    int b;
    printf("Enter second number:-");
    scanf("%d", &b);

    int sum = a + b;
    printf("The sum of two numbers is %d \n", sum);

    printf("Program for largest of two numbers\n");
    int num1;
    printf("Enter another first number:-");
    scanf("%d",&num1);
    int num2;
    printf("Enter another second number:-");
    scanf("%d",&num2);

    if (num1 < num2)
    {
        printf("%d is largest", num2);
    }
    else
    {
        printf("%d is larger number", num1);
    }

    return 0;
}