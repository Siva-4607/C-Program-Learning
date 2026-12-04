/*
Write a program to give the day of the week based on the user's input
in the for of number
*/

#include <stdio.h>

int main()
{
    int day;

    // Prompting the user to get the input value

    printf("Enter a day of the week (1 - 7): ");
    scanf("%d", &day);

    switch (day)
    {
        case 1:
            printf("It is monday");
            break;
        case 2:
            printf("It is tuesday");
            break;
        case 3:
            printf("It is wednesday");
            break;
        case 4:
            printf("It is thursday");
            break;
        case 5:
            printf("It is friday");
            break;
        case 6:
            printf("It is saturday");
            break;
        case 7:
            printf("It is sunday");
            break;
        default:
            printf("Please enter a valid input (1 - 7)!");
    }
}