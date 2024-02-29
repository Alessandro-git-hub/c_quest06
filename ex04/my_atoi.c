#include <stdio.h>
#include <limits.h>
#include <ctype.h> // for isspace() and isdigit()

int my_atoi(const char *str) {
    int sign = 1;
    long long result = 0;

    while (isspace(*str)) str++;

    if(*str == '-' || *str == '+') {
        sign = (*str == '-') ? -1 : 1;
        str++;
    }

    while(isdigit(*str)) {
        result = result * 10 + (*str - '0');
        if (result > INT_MAX || result < INT_MIN) {
            return sign == 1 ? INT_MAX : INT_MIN;
        }
        str++;
    }

    return sign * result;

}