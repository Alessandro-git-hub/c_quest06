#include <stdio.h>

int my_iterative_factorial(int param_1)
{
    int fact = 1;
    int i = 1;
    while (i <= param_1) {
        fact *= i;
        i++;
    }
    return fact;
}