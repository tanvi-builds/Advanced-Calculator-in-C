#include <stdio.h>
#include <math.h>

// Function declarations
float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);
float power(float a, float b);

int main() {

    int choice;
    float num1, num2, result;

    while(1) {

        printf("\n====================================\n");
        printf("         ADVANCED CALCULATOR        \n");
        printf("====================================\n");

        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Power\n");
        printf("6. Exit\n");

        printf("------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Exit condition
        if(choice == 6) {
            printf("\nThank you for using the calculator!\n");
            break;
        }

        // Input numbers
        printf("Enter first number: ");
        scanf("%f", &num1);

        printf("Enter second number: ");
        scanf("%f", &num2);

        // Switch case
        switch(choice) {

            case 1:
                result = add(num1, num2);
                printf("\nResult = %.2f\n", result);
                break;

            case 2:
                result = subtract(num1, num2);
                printf("\nResult = %.2f\n", result);
                break;

            case 3:
                result = multiply(num1, num2);
                printf("\nResult = %.2f\n", result);
                break;

            case 4:
                result = divide(num1, num2);

                if(num2 != 0)
                    printf("\nResult = %.2f\n", result);

                break;

            case 5:
                result = power(num1, num2);
                printf("\nResult = %.2f\n", result);
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}

// Function definitions

float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float multiply(float a, float b) {
    return a * b;
}

float divide(float a, float b) {

    if(b == 0) {
        printf("\nError! Division by zero is not allowed.\n");
        return 0;
    }

    return a / b;
}

float power(float a, float b) {
    return pow(a, b);
}
