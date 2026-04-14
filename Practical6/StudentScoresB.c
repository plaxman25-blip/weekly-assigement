#include <stdio.h>

int main() {
    int scores[5];
    int max, min;

    // Input loop with a simple range check
    printf("Enter 5 student scores (0-100):\n");
    for (int i = 0; i < 5; i++) {
        printf("Score %d: ", i + 1);
        scanf("%d", &scores[i]);
        
        // Simple validation
        if (scores[i] < 0 || scores[i] > 100) {
            printf("Invalid score! Please enter a value between 0 and 100.\n");
            i--; // Decrement i to redo this specific input
        }
    }

    // Initialize max and min with the first element
    max = scores[0];
    min = scores[0];

    // Search through the array
    for (int i = 1; i < 5; i++) {
        if (scores[i] > max) {
            max = scores[i]; // New highest found
        }
        if (scores[i] < min) {
            min = scores[i]; // New lowest found
        }
    }

    printf("\nStatistics:\n");
    printf("Highest Score: %d\n", max);
    printf("Lowest Score:  %d\n", min);

    return 0;
}