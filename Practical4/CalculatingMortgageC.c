/* CalculateMortgageC.c
   Practical 4, Part 1 (c)
   @author your name */

#include <stdio.h>

// Function declarations
double largerSalary(double salary1, double salary2);
double smallerSalary(double salary1, double salary2);

int main() {
    double salary1, salary2, mortgage;

    printf("Enter two salaries separated by a space: \n");
    scanf(" %lf %lf", &salary1, &salary2);

    // Mortgage calculation using implemented functions
    mortgage = largerSalary(salary1, salary2) * 3;
    mortgage += smallerSalary(salary1, salary2);

    printf("The maximum size of mortgage is: £ %.2lf \n", mortgage);

    return 0;
}

// Function for selecting larger salary
double largerSalary(double salary1, double salary2) {
    if (salary1 > salary2)
        return salary1;
    else
        return salary2;
}

// Function for selecting smaller salary
double smallerSalary(double salary1, double salary2) {
    if (salary1 > salary2)
        return salary2;
    else
        return salary1;
}