#include <stdio.h>

int my_recursive_factorial(int param_1)
{
    if (param_1 >= 1) {
        return param_1*my_recursive_factorial(param_1 - 1);
    } else {
        return 1;
    }
}