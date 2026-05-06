#include <stdio.h>
//calculate the sum of first n odd numbers. (using while loop)
int main(){
    int n, i = 1, sum = 0;
    printf("Enter the number of odd numbers to sum: ");
    scanf("%d", &n);
    while (i <= n) {
        sum += i; // Add the current odd number to the sum
        i += 2; // Move to the next odd number
    }
    printf("The sum of the first %d odd numbers is: %d\n", n, sum);
    return 0;
}