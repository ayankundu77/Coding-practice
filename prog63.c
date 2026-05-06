#include <stdio.h>

// Recursive function to get nth Fibonacci number
int fibonacci(int n) {
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return fibonacci(n - 1) + fibonacci(n - 2);
}

// Function to check if a number is Fibonacci
int is_fibonacci(int num, int a, int b) {
    if (a > num)
        return 0;
    if (a == num)
        return 1;
    return is_fibonacci(num, b, a + b);
}

// Recursive function to print non-Fibonacci numbers up to a limit
void print_non_fibonacci(int current, int limit, int count) {
    if (count == 0)
        return;
    if (!is_fibonacci(current, 0, 1)) {
        printf("%d ", current);
        print_non_fibonacci(current + 1, limit, count - 1);
    } else {
        print_non_fibonacci(current + 1, limit, count);
    }
}

int main() {
    int n;
    printf("Enter how many non-Fibonacci numbers to print: ");
    scanf("%d", &n);

    printf("First %d non-Fibonacci numbers:\n", n);
    print_non_fibonacci(1, 100000, n); 
    printf("\n");

    return 0;
}