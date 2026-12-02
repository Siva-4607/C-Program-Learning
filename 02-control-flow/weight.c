/*
Create a weight conversion calculation in which kilogram is converted into pounds
and pounds is converted into kilograms
*/

#include <stdio.h>

int main()
{   
    // Declaring variables

    int n;
    float kilograms;
    float pounds;

    // Prompting the user to get the input

    printf("Weight conversion calculator\n");
    printf("1.Kilograms to pounds\n");
    printf("2.Pounds to kilogram\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &n);

    // Using conditional statements for the user's input

    // Choice 1

    if (n == 1)
    {
        printf("Enter weights in kilograms: ");
        scanf("%f", &kilograms);
        pounds = kilograms * 2.20462;
        printf("%.2f kilograms is equal to %.2f pounds", kilograms, pounds);
    }

    // Choice 2

    else if (n == 2)
    {
        printf("Enter weights in pounds: ");
        scanf("%f", &pounds);
        kilograms = pounds * 0.453592;
        printf("%.2f pounds is equal to %.2f kilograms", pounds, kilograms);
    }

    // Remaining choice or invalid input from the user

    else
    {
        printf("Enter the correct choice!");
    }
}