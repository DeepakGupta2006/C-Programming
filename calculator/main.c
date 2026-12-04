#include <stdio.h>

int main() {
    char operator;
    double firstOperand, secondOperand;

    // Input from the user
    printf("Enter an operator (+, -, *, /): ");
    scanf("%c", &operator);
    printf("Enter two operands: ");
    scanf("%lf %lf", &firstOperand, &secondOperand);

    // Perform calculations based on the operator
    switch (operator) {
        case '+':
            printf("%.1lf + %.1lf = %.1lf", firstOperand, secondOperand, firstOperand + secondOperand);
            break;
        case '-':
            printf("%.1lf - %.1lf = %.1lf", firstOperand, secondOperand, firstOperand - secondOperand);
            break;
        case '*':
            printf("%.1lf * %.1lf = %.1lf", firstOperand, secondOperand, firstOperand * secondOperand);
            break;
        case '/':
            if (secondOperand != 0) {
                printf("%.1lf / %.1lf = %.1lf", firstOperand, secondOperand, firstOperand / secondOperand);
            } else {
                printf("Error! Division by zero is not allowed.");
            }
            break;
        default:
            printf("Error! Invalid operator.");
    }

    return 0;
}
