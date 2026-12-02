/*
Write a program that gets the input from the user and converts celcius into fahrenheit
and fahrenheit into celcius using conditional statements
*/

#include <stdio.h>
#include <string.h>

int main()
{
    // Declaring the variables

    char temp;
    float celcius;
    float fah;

    // Prompting the user for their choice

    printf("Temperature conversion program\n");
    printf("C. Celcius to Fahrenheit\n");
    printf("F. Fahrenheit to celcuis\n");
    printf("Is the temperature in Celcuis (C) or Fahrenheit (F)? ");
    scanf(" %c", &temp);

    // Temperature in Celcius

    if (temp == 'C' || temp == 'c')
    {
        printf("Enter the temperature in Celcuis: ");
        scanf("%f", &celcius);
        fah = celcius * (9.0 / 5.0) + 32;
        printf("%.2f celcius is equal to %.2f fahrenheit", celcius, fah);
    }

    // Temperature in fahrenheit

    else if (temp == 'F' || temp == 'f')
    {
        printf("Enter the temperature in Fahrenheit: ");
        scanf("%f", &fah);
        celcius = (fah - 32) * (5.0 / 9.0);
        printf("%.2f fahrenheit is equal to %.2f celcuis", fah, celcius);
    }

    // Invalid input from the user

    else
    {
        printf("Enter a valid choice (C or F)!");
    }
}