/*
Use logical operators to determine whether a particular temperature data is GOOD or NOT
*/

#include <stdio.h>

int main()
{
    int temp = 20;

    if (temp >= 0 || temp <= 30)
    {
        printf("The temperature is good");
    }
    else
    {
        printf("The temperature is bad");
    }
}