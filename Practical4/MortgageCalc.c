#include <stdio.h>
#include <stdbool.h>

// 1. Function Prototypes
float getValidatedInput(char prompt[]);

int main() {
    float loanAmount, interestRate;
    int duration;

    printf("--- Mortgage Calculator ---\n");

    // 2. Calling the functions
    loanAmount = getValidatedInput("Enter the loan amount: ");
    interestRate = getValidatedInput("Enter the annual interest rate (e.g., 3.5): ");
    
    printf("\nYou entered a loan of £%.2f at %.2f%% interest.\n", loanAmount, interestRate);

    return 0;
}

// 3. Function Definition
float getValidatedInput(char prompt[]) {
    float value;
    int result;

    while (true) {
        printf("%s", prompt);
        result = scanf("%f", &value);

        // Check if input is a number AND positive
        if (result == 1 && value > 0) {
            return value; 
        } else {
            printf("Invalid input. Please enter a positive number.\n");
            while (getchar() != '\n'); // Clear the input buffer
        }
    }
}