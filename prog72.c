#include <stdio.h>

#define MIN2(a, b) ((a) < (b) ? (a) : (b))
#define MIN3(a, b, c) (MIN2(MIN2((a), (b)), (c)))

int main() {
    int x, y, z;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &x, &y, &z);

    int min = MIN3(x, y, z);
    printf("The minimum of %d, %d, and %d is: %d\n", x, y, z, min);

    return 0;
}