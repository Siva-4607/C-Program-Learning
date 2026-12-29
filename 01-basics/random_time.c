#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));

    printf("%d", rand());

    return 0;
}

/*
In this code, instead of manually providing the seed value such as 5, 10...
We provide the current time as the seed value for the random number generator
*/