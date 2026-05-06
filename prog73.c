#include <stdio.h>

#define Print_Value(type, a, b) \
    printf("First value: "); printf(type, a); \
    printf("\nSecond value: "); printf(type, b); \
    printf("\n")

int main() {
    int x = 10, y = 20;
    float f1 = 3.14f, f2 = 2.71f;
    char c1 = 'A', c2 = 'B';

    Print_Value("%d", x, y);
    Print_Value("%f", f1, f2);
    Print_Value("%c", c1, c2);

    return 0;
}