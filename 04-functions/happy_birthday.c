/*
Write a simple program using functions to print happy birthday statement three times
*/

#include <stdio.h>
#include <string.h>

// Creating user defined function

void happyBirthday(char name[], int age)
{
    printf("Happy birthday to you!\n");
    printf("Happy birthday to you!\n");
    printf("Happy birthday dear %s!\n", name);
    printf("Happy birthday to you!\n");
    printf("You are %d years old!\n", age);
}
int main()
{
    // Declaring the variables

    char name[30] ;
    int age;

    //Prompting the user for name

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name [strlen(name) - 1] = '\0';
    // Prompting the user for their age

    printf("Enter your age: ");
    scanf("%d", &age);

    // Calling the function

    happyBirthday(name, age);
}