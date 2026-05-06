#include <stdio.h>

// Function to compute GCD
int gcd(int a, int b) {
    while (b) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

// Function to compute A(n)
int A(int n) {
    int k = 1;
    int rem = 1 % n;
    while (rem != 0) {
        rem = (rem * 10 + 1) % n;
        k++;
        if (k > 10000000) // Safety to avoid infinite loop
            return 0;
    }
    return k;
}

int main() {
    int n = 1;
    const int LIMIT = 1000000;
    while (1) {
        n++;
        if (gcd(n, 10) != 1)
            continue;
        int k = A(n);
        if (k > LIMIT) {
            printf("The least value of n for which A(n) first exceeds one million is: %d\n", n);
            break;
        }
    }
    return 0;
}