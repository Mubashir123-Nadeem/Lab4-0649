#include <stdio.h>

int main() {
    float num1, num2;
    int choice;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("Choose operation:\n");
    printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Result = %f\n", num1 + num2);
            break;
        case 2:
            printf("Result = %f\n", num1 - num2);
            break;
        case 3:
            printf("Result = %f\n", num1 * num2);
            break;
        case 4:
            if (num2 != 0)
                printf("Result = %f\n", num1 / num2);
            else
                printf("Error! Division by zero.\n");
            break;
        default:
            printf("Invalid choice\n");
    }

    return 0;
}
