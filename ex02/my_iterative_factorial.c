#include <stdio.h>

int my_iterative_factorial(int param_1)
{   
    int fact;
    for (int i = 1; i < param_1; i++) {
        fact *= i;
    }
    return 0;
}