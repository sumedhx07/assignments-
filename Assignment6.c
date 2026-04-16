#include <stdio.h>

int factorial_iterative(int val) {
    int result = 1, idx;

    for(idx = 1; idx <= val; idx++) {
        result = result * idx;
    }

    return result;
}

int factorial_recursive(int val) {
    if(val == 0 || val == 1)
        return 1;
    else
        return val * factorial_recursive(val - 1);
}
