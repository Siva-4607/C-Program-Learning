/*
Funtion prototypes enables us to understand that the function hello accepts a character named hello 
and integer age for the funciton to perform.
The return type and the parameters of the functions are defined
*/

#include <stdio.h>

void hello (char name[], int age); // This is the function prototype, defines a function which can be used later

int main()
{
	hello("Adam", 30);
	return 0;
}

void hello (char name[], int age)
{
	printf("Hello %s\n", name);
	printf("Your age is %d\n", age);
}