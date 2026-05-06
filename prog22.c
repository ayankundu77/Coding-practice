#include<stdio.h>
//calculate factorial of a number without using recursion. (using do while loop)
int main()
{
    int n, i = 1;
    unsigned long long fact = 1; 

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n < 0)
        printf("Error! Factorial of a negative number doesn't exist.\n");
    else
    {
        do
        {
            fact *= i; 
            i++; 
        } while (i <= n); 

        printf("Factorial of %d = %llu\n", n, fact); 
    }

    return 0;
}