//program to explain the call by value and call by reference mechanism.
#include <stdio.h>

void swapVal(int x, int y) {
    int temp = x;
    x = y;
    y = temp;
}

void swapRef(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(){
    int a = 10, b = 20;
    printf("Before swapping: a = %d, b = %d\n", a, b);

    // Call by value
    swapVal(a, b); // This will not change the original values of a and b
    
    printf("After call by value: a = %d, b = %d\n", a, b);
    
    // Call by reference
    swapRef(&a, &b); // This will change the original values of a and b
    
    printf("After call by reference: a = %d, b = %d\n", a, b);
    
    return 0;
}