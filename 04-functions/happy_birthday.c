/*
Write a simple program using functions to print happy birthday statement three times
*/

#include <stdio.h>

// Creating user defined function

void happyBirthday(char name[], int age)
{
    printf("\n Happy birthday to you!");
    printf("\n Happy birthday to you!");
    printf("\n Happy birthday dear %s!", name);
    printf("\n Happy birthday to you!");
    printf("\n You are %d years old! \n", age);

}

int main()
{
    char name[30] = "Bro";
    int age = 25;
    happyBirthday(name, age);
}