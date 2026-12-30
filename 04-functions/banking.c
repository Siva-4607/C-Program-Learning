/*
Create a banking program that asks the user various options such as
checking balance, withdrawing money and deposit money.
*/

#include <stdio.h>

void checkBalance(float balance);
float deposit();
float withdraw(float balance);

int main()
{
    // Banking program
    int choice;
    float balance = 0.0f;

    printf("*** WRELCOME TO THE BANK ***\n");
    do
    {
        printf("\n Select an option: \n");
        printf("1. Check balance\n");
        printf("2. Deposit money\n");
        printf("3. Withdraw moeny\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                checkBalance(balance);
                break;
            case 2:
                balance += deposit();
                break;
            case 3:
                balance -= withdraw(balance);
                break;
            case 4:
                printf("Thank you for using the bank");
                break;
            default:
                printf("Invalid choice! Please select 1 - 4 \n");
        }

    }while(choice != 4);
}

// Function to check the balance of the account

void checkBalance(float balance)
{
    printf("Your current balance is: $%.2f\n", balance);
}

// Function to deposit the amount in the account

float deposit()
{
    float amount;
    
    printf("Enter amount to the deposit: $");
    scanf("%f", &amount);

    if (amount < 0)
    {
        printf("Invalid amount\n");
        return 0.0f;
    }
    else 
    {
        printf("Successfully deposited $%.2f \n", amount);
        return amount;
    }
}

// Function withdraw money from the account

float withdraw(float balance)
{
    float amount;
    
    printf("Enter amount to withdraw: $");
    scanf("%f", &amount);

    if (amount < 0)
    {
        printf("Invalid amount\n");
        return 0.0f;
    }
    else if (amount > balance)
    {
        printf("Insufficient funcds!, Your balance is $%.2f\n", balance);
        return 0.0f;
    }
    else
    {
        printf("Successfully withdrew $%.2f\n", amount);
        return amount;
    }
}