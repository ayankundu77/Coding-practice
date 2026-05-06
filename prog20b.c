#include <stdio.h>

int main() {
    int size = 1001; // Size of the spiral (must be an odd number)
    int sum = 1; // Start with the center value (1)
    int current_number = 1; // Current number in the spiral

    // Loop through each layer of the spiral
    for (int layer = 1; layer <= size / 2; layer++) {
        int step = layer * 2; // Step size increases by 2 for each layer
        for (int corner = 0; corner < 4; corner++) {
            current_number += step; // Move to the next corner
            sum += current_number; // Add the corner value to the sum
        }
    }

    printf("The sum of the numbers on the diagonals in a %d by %d spiral is: %d\n", size, size, sum);
    return 0;
}