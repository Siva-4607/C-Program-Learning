/*
Using if statement to print whether a person is an adult or not based on the age
*/

#include <stdio.h>

int main()
{
    int age;

    // Prompting the user to give their age

    printf("Enter the value of your age: ");
    scanf("%d", &age);

    if (age >= 65)
    {
        printf("You are a senior citizen");
    }
    else if (age >= 18)
    {
        printf("You are an adult");
    }
    else if (age < 0)
    {
        printf("You haven't born yet");
    }
    else if (age == 0)
    {
        printf("You are a new born");
    }
    else 
    {
        printf("Your are a child");
    }
    return 0;
}