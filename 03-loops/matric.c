/*
Write a program that prompts the user about the number of rows and colums 
And then the symbol to print the matrix
*/

#include <stdio.h>

int main()
{
    int rows;
    int columns;
    char symbol;

    // Asking the user to get the value of rows

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    // Asking the user to get the value of columns

    printf("Enter the number of columns: ");
    scanf("%d", &columns);

    // Asking the symbol to be used in the matrix

    printf("Enter t a symbol to use: ");
    scanf(" %c", &symbol);

    // For loop for printing the matrix

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            printf(" %c", symbol);
        }
        printf("\n");
    }
    return 0;
}