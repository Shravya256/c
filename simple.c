#include <stdio.h>

int main() {
    double num1, num2, result;
    char operator;

    // Prompt user for first number
    printf("Enter the first number: ");
    scanf("%lf", &num1);

    // Prompt user for operator
    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator); // space before %c to ignore any leftover newline

    // Prompt user for second number
    printf("Enter the second number: ");
    scanf("%lf", &num2);

    // Perform operation using switch-case
    switch (operator) {
        case '+':
            result = num1 + num2;
            printf("Result: %.2lf\n", result);
            break;
        case '-':
            result = num1 - num2;
            printf("Result: %.2lf\n", result);
            break;
        case '*':
            result = num1 * num2;
            printf("Result: %.2lf\n", result);
            break;
        case '/':
            if (num2 == 0) {
                printf("Error: Division by zero is not allowed.\n");
            } else {
                result = num1 / num2;
                printf("Result: %.2lf\n", result);
            }
            break;
        default:
            printf("Error: Invalid operator.\n");
    }

    return 0;
}
