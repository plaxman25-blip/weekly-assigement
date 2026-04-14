/* StudentScoresA.c
   Practical 6, Part 1 (a)
   Basic array operations - calculating average score
   @author your name */

#include <stdio.h>

int main() {
    // 1. Declare array for 5 student scores
    int scores[5];
    int sum = 0;
    double average;

    // 2. Read in 5 scores using a loop
    printf("Enter 5 student scores:\n");
    for (int i = 0; i < 5; i++) {
        printf("Score %d: ", i + 1);
        scanf("%d", &scores[i]); // Store input at index i
    }

    // 3. Calculate the sum
    for (int i = 0; i < 5; i++) {
        sum += scores[i];
    }

    // 4. Calculate and display average
    average = (double)sum / 5;
    printf("\nThe sum of scores is: %d\n", sum);
    printf("The average score is: %.2f\n", average);

    return 0;
}