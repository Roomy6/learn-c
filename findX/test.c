#include <stdio.h>

int main() {
    // Declare variables
    int row, col;

    // Print header row
    printf("   ");
    for (col = 0; col < 10; col++) {
        printf("%2d ", col);
    }
    printf("\n");

    // Print rows
    for (row = 0; row < 10; row++) {
        printf("%2d|", row);
        for (col = 0; col < 10; col++) {
            printf(".");
        }
        printf("\n");
    }

    return 0;
}
