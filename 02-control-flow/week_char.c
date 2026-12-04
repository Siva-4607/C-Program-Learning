/*
Write a program to give the day of the week based on the user's input
in the for of characters;
*/

#include <stdio.h>

int main()
{
    char day;

    // Prompting the user to get the input value

    printf("Enter a day of the week (M, T, W, W, F, S, U): ");
    scanf(" %c", &day);

    // Using switch statement to produce results according to the input

    switch (day)
    {
        case 'M':
            printf("It is monday");
            break;
        case 'T':
            printf("It is tuesday");
            break;
        case 'W' || 'w':
            printf("It is wednesday");
            break;
        case 'R':
            printf("It is thursday");
            break;
        case 'F':
            printf("It is friday");
            break;
        case 'S':
            printf("It is saturday");
            break;
        case 'U':
            printf("It is sunday");
            break;
        default:
            printf("Please enter a valid input (M, T, W, W, F, S, U)!");
    }
}