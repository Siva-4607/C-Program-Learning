/*
Using if statement to print whether a person is an adult or not based on the age
*/

#include <stdio.h>

int main()
{
    int age = 25;

    if (age >= 18)
    {
        printf("Your are an adult!");
    }
    else
    {
        printf("You are not an adult!");
    }

    return 0;
}