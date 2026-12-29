#include <stdio.h>
#include <stdlib.h>

int main()
{
    srand(5);  // Initialize using seed 5

    printf("%d\n", rand());  // First number
    printf("%d\n", rand());  // Second number
    printf("%d\n", rand());  // Third number

    return 0;
}