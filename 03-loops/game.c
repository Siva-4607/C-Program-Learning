/*
Create a sample of the game that asks the user whether to continue or not using while loop
*/

#include <stdio.h>
#include <stdbool.h>

int main()
{
    bool isRunnig = true;
    char response;

    while(isRunnig)
    {
        printf("You are playin the game \n");
        printf("Would you like to continue (Y = Yes , N = No): ");
        scanf("%c \n" , &response);

        if (response == 'n' || response == 'Y')
        {
            isRunnig = false;
        }
    }
    printf("GAME OVER");
}