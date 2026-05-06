#include <stdio.h>
#include <string.h>

int main() {
    // Array of pointers to strings
    char *arr[] = {"abc", "deh", "bac"};
    int n = 3;
    char *temp;
    
    // Simple bubble sort for strings using pointers
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(strcmp(arr[j], arr[j + 1]) > 0) {
                // Swap pointers
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Strings in ascending order:\n");
    for(int i = 0; i < n; i++) {
        printf("%s\n", arr[i]);
    }

    return 0;
}