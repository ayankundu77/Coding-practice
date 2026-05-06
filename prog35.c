//C function to calculate the power of a number x^r using recursion.
#include <stdio.h>
int power(int x, int r) {
    if (r == 0) {
        return 1; // Base case: x^0 = 1
    } else {
        return x * power(x, r - 1); 
    }
}

int main() {
    int x, r;
    printf("Enter the base (x): ");
    scanf("%d", &x);
    printf("Enter the exponent (r): ");
    scanf("%d", &r);
    
    int result = power(x, r);
    printf("%d^%d = %d\n", x, r, result);
    
    return 0;
}