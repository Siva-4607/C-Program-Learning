/*
Prompt the user and then calculate the comound interest from the given values
COMPOUND INTEREST CALCULATOR
*/

#include <stdio.h>
#include <math.h>

int main()
{
    double principal;
    double rate;
    int years;
    int timesCompounded;
    double total;

    // Prompting the user

    printf("\n----COMPOUND INTEREST CALCULATOR----\n");

    printf("Enter the principal amount (P): ");
    scanf("%lf", &principal);

    printf("Enter the interest rate % (R): ");
    scanf("%lf", &rate);
    rate = rate / 100;

    printf("Enter the number of years: ");
    scanf("%d", &years);

    printf("Enter the number of times compounded per year (n): ");
    scanf("%d", &timesCompounded);

    total  = principal * pow(1 + rate / timesCompounded, timesCompounded * years);

    printf("After the %d years, the total will be: Rs.%.2lf", years, total);

    return 0;

}