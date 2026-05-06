#include <stdio.h>
#include <math.h>

// Function to calculate the sum of digits of a number
int digit_sum(long long n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    long long results[100]; // Store found numbers
    int count = 0;

    // Try all possible digit sums from 2 to 100
    for (int s = 2; s < 100; s++) {
        long long p = s;
        // Try powers from 2 upwards
        for (int k = 2; k < 20; k++) {
            p *= s;
            if (p < 10) continue; // Skip single-digit numbers
            if (digit_sum(p) == s) {
                results[count++] = p;
                if (count >= 50) break; // Enough results
            }
        }
    }

    // Sort the results
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (results[i] > results[j]) {
                long long temp = results[i];
                results[i] = results[j];
                results[j] = temp;
            }
        }
    }

    // Print the 30th term (index 29)
    if (count >= 30) {
        printf("a30 = %lld\n", results[29]);
    } else {
        printf("Less than 30 such numbers found.\n");
    }

    return 0;
}