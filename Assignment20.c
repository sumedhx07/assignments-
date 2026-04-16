#include <stdio.h>

void swap(int val1, int val2) {
    int tmp;
    tmp = val1;
    val1 = val2;
    val2 = tmp;

    printf("Inside function after swap: val1 = %d, val2 = %d\n", val1, val2);
}

int main() {
    int num1 = 10, num2 = 20;

    printf("Before swap: num1 = %d, num2 = %d\n", num1, num2);
    swap(num1, num2);
    printf("After function call: num1 = %d, num2 = %d\n", num1, num2);

    return 0;
}

#include <stdio.h>

void swap(int *val1, int *val2) {
    int tmp;
    tmp = *val1;
    *val1 = *val2;
    *val2 = tmp;
}

int main() {
    int num1 = 10, num2 = 20;

    printf("Before swap: num1 = %d, num2 = %d\n", num1, num2);
    swap(&num1, &num2);
    printf("After swap: num1 = %d, num2 = %d\n", num1, num2);

    return 0;
}
