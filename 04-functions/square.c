/*
Use return property in functions using a simple squaring function
*/

#include <stdio.h>

/*
// If you are returing a value or a variable through a function, 
we must list the datatype of what you are returning
*/

int square(int num)         
{
    int result = num * num;
    return result;
}

int main()
{
    int x = square(2);

    printf("%d\n", x );
}