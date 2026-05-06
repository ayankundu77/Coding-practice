#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        if(i % 7 == 0) {
            sum += i;
        }
    }

    printf("Sum of all integers between 1 and %d divisible by 7 is: %d\n", n, sum);
    return 0;
}