/*
Write a program that functions as a calculator
asking the user to enter two numbers and selecting the arithmetic operation to be performed
*/

#include <stdio.h>

int main()
{
    // Declaring the variables

    float a;
    float b;
    float result;
    char operator;

    // Prompting the user to enter the first number

    printf("Enter the value of the first number: ");
    scanf("%f", &a);

    // Prompting the user to enter the second number

    printf("Enter the value of second number: ");
    scanf("%f", &b);

    // Prompting the user for the arithmetic operation to be performed

    printf("Enter the arithmetic operation to be performed (+, -, *, /): ");
    scanf(" %c", &operator);

    // Performing switch case conditions to perform the operation based on the user's input

    switch (operator)
    {
        case '+':
            result = a + b;
            printf("The sum of the two numbers is %.2f\n", result);
            break;
        case '-':
            result = a - b;
            printf("The difference of the two numbers is %.2f\n", result);
            break;
        case '*':
            result = a * b;
            printf("The multiplication of the two numbers is %.2f", result);
            break;
        case '/':
            if (b == 0)
            {
                printf("You cannot divide by zero!");
                break;
            }
            else 
            {
                result = a / b;
                printf("The division of the two numbers is: %.2f", result);
                break;
            }
        default:
            printf("Enter a valid operator (+, -, *, /)!");
    }

    return 0;            

}