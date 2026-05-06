#include<stdio.h>

// Global variable (accessible throughout the program)
int globalVar = 10;

void demonstrateVariables() {
    // Static variable (retains value between function calls)
    static int staticVar = 0;
    
    // Auto variable (default local variable)
    auto int autoVar = 0;  
    
    // Incrementing values
    staticVar++;
    autoVar++;
    globalVar++;

    // Printing values
    printf("Inside function call:\n");
    printf("Static Variable: %d\n", staticVar);
    printf("Auto Variable: %d\n", autoVar);
    printf("Global Variable: %d\n", globalVar);
}

int main() {
    printf("Demonstrating Static, Auto, and Global Variables\n\n");

    // Calling the function multiple times
    for (int i = 0; i < 3; i++) {
        demonstrateVariables();
        printf("\n");
    }

    return 0;
}
