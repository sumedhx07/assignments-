#include <stdio.h>

int main() {
    int opt;
    float num1, num2;

    printf("Menu:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice: ");
    scanf("%d", &opt);

    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    switch (opt) {
        case 1:
            printf("Result = %.2f", num1 + num2);
            break;
        case 2:
            printf("Result = %.2f", num1 - num2);
            break;
        case 3:
            printf("Result = %.2f", num1 * num2);
            break;
        case 4:
            if (num2 != 0)
                printf("Result = %.2f", num1 / num2);
            else
                printf("Division by zero not allowed");
            break;
        default:
            printf("Invalid choice");
    }

    return 0;
}
