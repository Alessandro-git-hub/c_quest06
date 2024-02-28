#include <stdio.h>
#include <math.h>

int my_recursive_pow(int param_1, int param_2)
{
    int i = 0;
    if (param_2 == 0) {
        return 1;
    } else if (param_2 > 0) {
        return param_1 * my_recursive_pow(param_1, param_2 - 1);
    }
    else {
        return 1 / my_recursive_pow(param_1, -param_2);
    }
}