/*
Write a program that gives out ticket and also provides discounts for
student, seniors or combination of both using nested if statements
*/

#include <stdio.h>
#include <stdbool.h> // Standard function that is used to work with boolean values

int main()
{   
    // Declaring the variables 

    float price = 10.0;
    bool isStudent = false;
    bool isSenior = true;

    if (isStudent)
    {
        if (isSenior)
        {
            printf("You get a student discount of 10%\n");
            printf("You get a senior discount of 20% \n");
            price *= 0.7;
        }
        else
        {
            printf("You get a student discount of 10%\n");
            price *= 0.9;
        }
    }
    else
    {
        if (isSenior)
        {
            printf("You get a senior discount of 20%\n");
            price *= 0.8;
        }
    }
    printf("The price of the ticket is : %.2f\n", price);

    return 0;

}