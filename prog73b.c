#include <stdio.h>

// Function to reverse a number
long long reverse(long long n) {
    long long rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}

// Function to check if all digits are odd
int all_digits_odd(long long n) {
    while (n > 0) {
        int d = n % 10;
        if (d % 2 == 0)
            return 0;
        n /= 10;
    }
    return 1;
}

int main() {
    int count = 0;
    long long limit = 1000000000LL;

    for (long long n = 1; n < limit; n++) {
        // Skip numbers ending with 0 (would cause leading zero in reverse)
        if (n % 10 == 0)
            continue;
        long long rev = reverse(n);
        // Skip if reverse(n) has leading zero (i.e., original n had trailing zero)
        if (rev % 10 == 0)
            continue;
        long long sum = n + rev;
        if (all_digits_odd(sum))
            count++;
    }

    printf("Number of reversible numbers below one billion: %d\n", count);
    return 0;
}