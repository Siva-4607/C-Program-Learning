#include <stdio.h>
#include <math.h> // Used to implement math functions

int main()
{
    int x = 2; // The assigned data type depends on the type of math function we are performing

    x = pow(x, 3); // Gives the power of the integer with given value
    x = sqrt(x); // Gives the square root of the integer
    x = round(x); // Gives the round off decimal value if the given number is a float
    x = ceil(x); // When we need to round up the given decimal value i.e 3.14 = 4.00
    x = floor(x); // When we need to round down the given decimal value i.e 3.99 = 3.00
    x = abs(x); // Gives the absolute value of the integer |-3|  = 3
    x = log(x); // Provides the natural logarithm of the givem decimal value
    x = sin(x); // Provides the sin value of the radient value ex: sin(45)
    x = cos(45); // Provides the cos value of the radient value
    x = tan(45); // Provides the tan value of the radient value
    printf("%d", x);
}