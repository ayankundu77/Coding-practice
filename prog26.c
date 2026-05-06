#include<stdio.h>
#include<math.h>
//find whether a number is prime or not. (using for and if statements)
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n <= 1) { 
        printf("%d is not a prime number.\n", n);
        return 0;
    }

    int d=sqrt(n);
    for (int i = 2; i <= d; i++) { 
        if (n % i == 0) { 
            printf("%d is not a prime number.\n", n);
            return 0;
        }
    }
    printf("%d is a prime number.\n", n);
    return 0;
}