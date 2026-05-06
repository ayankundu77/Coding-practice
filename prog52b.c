#include <stdio.h>

int is_increasing(int n) {
    int last = n % 10;
    n /= 10;
    while (n > 0) {
        int d = n % 10;
        if (d > last) // If any digit is greater than the digit to its right, not increasing
            return 0;
        last = d;
        n /= 10;
    }
    return 1;
}

int is_decreasing(int n) {
    int last = n % 10;
    n /= 10;
    while (n > 0) {
        int d = n % 10;
        if (d < last) // If any digit is less than the digit to its right, not decreasing
            return 0;
        last = d;
        n /= 10;
    }
    return 1;
}

// Function to check if a number is bouncy
int is_bouncy(int n) {
    if (n < 100) // Numbers below 100 are never bouncy
        return 0;
    // A number is bouncy if it is neither increasing nor decreasing
    return !(is_increasing(n) || is_decreasing(n));
}

int main() {
    int n = 100, bouncy = 0;
    // Loop until the proportion of bouncy numbers reaches exactly 99%
    while (1) {
        if (is_bouncy(n))
            bouncy++; // Increment bouncy count if n is bouncy
        // Check if the proportion of bouncy numbers is exactly 99%
        if (bouncy * 100 == n * 99) {
            printf("The least number for which the proportion of bouncy numbers is exactly 99%% is: %d\n", n);
            break;
        }
        n++;
    }
}