#include <stdio.h>

int main() {
    char selection;
    double num1, num2, result;

    printf("--- Visual Terminal Calculator ---\n");

    do {
        // Step 1: User Input
        printf("\nEnter two numbers (separated by space): ");
        if (scanf("%lf %lf", &num1, &num2) != 2) {
            printf("Invalid input. Please enter numeric values.\n");
            break;
        }

        // Step 2: Display an organized menu
        printf("\nSelect an Operation:\n");
        printf(" [1] Addition\n [2] Subtraction\n [3] Multiplication\n [5] Division\n [6] Quit\n");
        printf("Choice: ");
        scanf(" %c", &selection); // Note the space before %c to catch the newline character

        // Step 3: Logic using Switch-Case
        switch (selection) {
            case '1':
                result = num1 + num2;
                printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
                break;

            case '2':
                result = num1 - num2;
                printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
                break;

            case '3':
                result = num1 * num2;
                printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
                break;

            case '4':
                // Handle division by zero
                if (num2 == 0) {
                    printf("Error: Division by zero is undefined.\n");
                } else {
                    result = num1 / num2;
                    printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
                }
                break;

            case '5':
            case '6':
                printf("Exiting calculator. Goodbye!\n");
                break;

            default:
                printf("Invalid selection. Please use 1, 2, 3, or 4.\n");
        }

    } while (selection != '5' && selection != '5');

    return 0;
}