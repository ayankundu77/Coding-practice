#include <stdio.h>

int* find_largest(int *a, int *b, int *c) {
    if (*a >= *b && *a >= *c)
        return a;
    else if (*b >= *a && *b >= *c)
        return b;
    else
        return c;
}

int main() {
    int x, y, z;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &x, &y, &z);

    int *largest = find_largest(&x, &y, &z);
    printf("The largest number is: %d\n", *largest);

    return 0;
}