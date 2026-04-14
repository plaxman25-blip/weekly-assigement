/* CalculateMortgageSecureRetry.c
   Practical 4, Part 2 (b)
   Secure mortgage calculation with retry logic
   @author your name */

#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

// Function declarations
double largerSalary(double salary1, double salary2);
double smallerSalary(double salary1, double salary2);
bool validateSalary(double salary);
bool readSalaries(double *salary1, double *salary2);
double calculateMortgage(double salary1, double salary2);

int main() {
    double salary1, salary2, mortgage;
    const int MAX_ATTEMPTS = 3; // [cite: 322]
    int attempts = 0;
    bool inputValid = false;

    // Give user multiple attempts with security limit [cite: 373]
    while (attempts < MAX_ATTEMPTS && !inputValid) {
        printf("Enter two salaries separated by a space:\n");

        if (!readSalaries(&salary1, &salary2)) {
            attempts++;
            printf("Error: Invalid input format.\n");
            printf("Attempts remaining: %d\n", MAX_ATTEMPTS - attempts);
            continue; // Skip to next iteration [cite: 379]
        }

        if (!validateSalary(salary1) || !validateSalary(salary2)) {
            attempts++;
            printf("Error: Salaries must be between £0 and £1,000,000.\n");
            printf("Attempts remaining: %d\n", MAX_ATTEMPTS - attempts);
            continue;
        }

        inputValid = true; // All checks passed [cite: 387]
    }

    // Check if max attempts exceeded [cite: 390]
    if (attempts >= MAX_ATTEMPTS) {
        printf("Maximum attempts exceeded. Program terminated.\n");
        return 1;
    }

    // Calculate mortgage with overflow protection [cite: 395]
    mortgage = calculateMortgage(salary1, salary2);

    if (mortgage < 0) {
        printf("Error: Calculation failed due to overflow.\n");
        return 1;
    }

    printf("The maximum size of mortgage is: £ %.2lf\n", mortgage);

    return 0;
}

// Secure function to read salaries using pointers [cite: 247]
bool readSalaries(double *salary1, double *salary2) {
    if (salary1 == NULL || salary2 == NULL) return false; // Defensive check [cite: 249]
    
    if (scanf("%lf %lf", salary1, salary2) != 2) {
        while (getchar() != '\n'); // Clear input buffer [cite: 255]
        return false;
    }
    return true;
}

// Range validation [cite: 261]
bool validateSalary(double salary) {
    const double MIN_SALARY = 0.0;
    const double MAX_SALARY = 1000000.0;
    return (salary >= MIN_SALARY && salary <= MAX_SALARY);
}

// Calculation with overflow checks [cite: 271]
double calculateMortgage(double salary1, double salary2) {
    double larger = largerSalary(salary1, salary2);
    double smaller = smallerSalary(salary1, salary2);
    
    // Pre-calculation overflow check [cite: 276]
    if (larger > (LLONG_MAX / 3)) return -1;
    
    double mortgage = larger * 3;
    
    if (mortgage > (LLONG_MAX - smaller)) return -1;
    
    return mortgage + smaller;
}

double largerSalary(double salary1, double salary2) {
    return (salary1 > salary2) ? salary1 : salary2;
}

double smallerSalary(double salary1, double salary2) {
    return (salary1 > salary2) ? salary2 : salary1;
}