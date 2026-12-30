/*
Create a program that lets the user play the rock paper scissor game
Where the user chooses one of the three options (rock, paper, scissor)
Also the computer randomly chooses any one of these choices
The program compares the choice of both the user and the computer 
And declares whether it is a win, loose or a tie
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getComputerChoice();
int getUserChoice();
void CheckWinner(int userChoice, int computerChoice);

int main()
{
    srand(time(NULL));

    printf("*** ROCK PAPER SCISSORS ***\n");

    int userChoice = getUserChoice();
    int computerChoice = getComputerChoice();

    // Printing the output based on the user choice

    switch (userChoice)
    {
        case 1:
            printf("You chose ROCK!\n");
            break;

        case 2:
            printf("You chose PAPER!\n");
            break;
        
        case 3:
            printf("You chose SCISSORS!\n");
            break;
    }

    // Printing the ouput based on the computer choice

    switch (computerChoice)
    {
        case 1:
            printf("Computer chose ROCK!\n");
            break;

        case 2:
            printf("Computer chose PAPER!\n");
            break;
        
        case 3:
            printf("Computer chose SCISSORS!\n");
            break;
    }

    CheckWinner(userChoice,computerChoice);

    return 0;
}

int getComputerChoice()
{
    return (rand() % 3) + 1;
}

int getUserChoice()
{
    int choice;

    do 
    {
        printf("Choose and option \n");
        printf("1. Rock \n");
        printf("2. Paper\n");
        printf("3. Scissor\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

    }while (choice < 1 || choice > 3);
}

void CheckWinner(int userChoice, int computerChoice)
{
    if (userChoice == computerChoice)
    {
        printf("Its a TIE!");
    }
    else if ((userChoice == 1 && computerChoice == 3) ||
            (userChoice == 2 && computerChoice == 11) || 
            (userChoice == 3 && computerChoice == 2))
    {
        printf("You WIN!");
    }
    else
    {
        printf("You LOSE!");
    }
}
