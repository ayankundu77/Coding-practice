#include <stdio.h>

int main() {
    int c;
    int brace_count = 0;

    printf("Enter C source code:\n");

    while ((c = getchar()) != EOF) {
        if (c == '{') {
            brace_count++;
        } else if (c == '}') {
            brace_count--;
            if (brace_count < 0) {
                printf("Unmatched closing brace '}' found.\n");
                return 1;
            }
        }
    }

    if (brace_count == 0) {
        printf("All braces are paired correctly.\n");
    } else {
        printf("Unmatched opening brace(s) '{' found.\n");
    }

    return 0;
}