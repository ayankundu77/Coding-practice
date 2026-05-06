#include<stdio.h>

int main(){
    int n = 10; // Number of digits (0 to 9)
    int k = 1000000; // Target permutation index (1,000,000th permutation)
    int fact = 1; // Variable to store factorial values
    int i, j, count = 0; 
    int a[10], b[10], c[10]; // Arrays to store digits and intermediate results

    // Initializing the array 'a' with digits 0 to 9 and calculate 10! (factorial of 10)
    for(i = 0; i < n; i++){
        a[i] = i; // Fill array 'a' with digits 0 to 9
        fact *= (i + 1); // Calculate factorial incrementally
    }

    // Determining the millionth lexicographic permutation
    for(i = 0; i < n; i++){
        fact /= (n - i); // Reduce factorial for the current digit position
        j = (k - 1) / fact; // Determine the index of the current digit in 'a'
        k -= j * fact; // Update k to find the next digit in the sequence
        b[i] = a[j]; // Store the selected digit in array 'b'

        // Remove the used digit from array 'a' by shifting elements
        for(int l = j; l < n - 1; l++){
            a[l] = a[l + 1];
        }
        n--; // Reduce the size of the array 'a'
    }

    for(i = 0; i < 10; i++){
        c[i] = b[i];
    }

    printf("The millionth lexicographic permutation of the digits 0, 1, 2, 3, 4, 5, 6, 7, 8 and 9 is: ");
    for(i = 0; i < 10; i++){
        printf("%d", c[i]); 
    }
    printf("\n");

    return 0; 
}