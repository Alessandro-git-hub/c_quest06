#include <stdio.h> 

int my_iterative_pow(int param_1, int param_2)
{
    int i;
    int number = 1;

    for (i = 0; i < param_2; i++) {
        number *= param_1;
    }
    return number;
}