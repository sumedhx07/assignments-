#include <stdio.h>

int main() {
    int val, counter;

    printf("Enter a number: ");
    scanf("%d", &val);

    for (counter = 1; counter <= 10; counter++) {
        printf("%d x %d = %d\n", val, counter, val * counter);
    }

    return 0;
}
