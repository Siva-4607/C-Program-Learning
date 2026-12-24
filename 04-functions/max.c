/*
Create a function to return the maximum of two integers. The function should take two integer parameters and return the larger of the two. 
If both integers are equal, it should return that value.
*/

#include <stdio.h>

int getMax(int x, int y)
{
    if (x >= y)
    {
        return x;
    }
    else
    {
        return y;
    }
}

int main()
{
    int max = getMax(2,3);
    printf("%d", max);
}

// return = returns a  value back to where you call a function