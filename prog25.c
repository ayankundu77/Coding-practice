#include<stdio.h>
//check whether a number is palindrome or not. (using while and if statement)
int main(){
    int n, rev = 0, num;
    printf("Enter a number: ");
    scanf("%d", &n);
    num = n; // Store the original number
    while (n != 0) {
        rev = rev * 10 + n % 10; // Reverse the number
        n = n / 10; // Remove the last digit
    }
    if (num == rev) { // Check if the original number is equal to the reversed number
        printf("%d is a palindrome.\n", num);
    } else {
        printf("%d is not a palindrome.\n", num);
    }
    return 0;
}