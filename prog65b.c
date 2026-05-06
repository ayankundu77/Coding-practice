#include <stdio.h>
#include <math.h>

#define LIMIT 100000000
#define MAX_FOUND 10000

// Function to check if a number is a palindrome
int is_palindrome(long long n) {
    long long rev = 0, orig = n;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev == orig;
}

// Function to check if a number is already in the array
int already_found(long long arr[], int size, long long val) {
    for (int i = 0; i < size; i++)
        if (arr[i] == val)
            return 1;
    return 0;
}

int main() {
    long long found[MAX_FOUND];
    int found_count = 0;
    long long sum = 0;

    for (int start = 1; start < 10000; start++) {
        long long s = (long long)start * start;
        for (int next = start + 1; ; next++) {
            s += (long long)next * next;
            if (s >= LIMIT)
                break;
            if (is_palindrome(s) && !already_found(found, found_count, s)) {
                sum += s;
                found[found_count++] = s;
                if (found_count >= MAX_FOUND) break;
            }
        }
    }

    printf("Sum of all palindromic numbers less than 10^8 that can be written as sum of consecutive squares: %lld\n", sum);
    return 0;
}