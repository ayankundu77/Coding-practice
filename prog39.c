//C program to find the greatest of three numbers by defining a macro.
#include <stdio.h>
#define MAX(a,b) ((a) > (b) ? (a) : (b))
#define MAX3(a,b,c) (MAX(MAX(a,b),c))
int main() {
    int num1, num2, num3;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);
    
    int max = MAX3(num1, num2, num3);
    printf("The greatest number is: %d\n", max);
    
    return 0;
}