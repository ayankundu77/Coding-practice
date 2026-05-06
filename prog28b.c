#include<stdio.h>
/*145 is a curious number, as 1! + 4! + 5! = 1 + 24 + 120 = 145.
Check whether a number is curious or not.
A number is said to be curious if the sum of the factorial of its digits is equal to the number itself.
Note: As 1! = 1 and 2! = 2 are not sums they are not included.*/
int main(){
    int n, i, sum = 0, flag = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    int num = n; 
    while (n > 0) {
        int digit = n % 10; // Get the last digit
        n /= 10; // Remove the last digit

        // Calculate factorial of the digit
        int fact = 1;
        for (i = 1; i <= digit; i++) {
            fact *= i;
        }
        sum += fact; // Add factorial to sum
    }
    // Check if the sum of factorials is equal to the original number
    if (sum == num) {
        printf("%d is a curious number.\n", num);
    } else {
        printf("%d is not a curious number.\n", num);
    }
    return 0;
}
