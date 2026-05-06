#include<stdio.h>
//C program to find the roots of a Quadratic equation. (using if else statement)
int main(){
    int a, b, c, d, x1, x2;
    printf("Enter a, b, c: ");
    scanf("%d %d %d", &a, &b, &c);
    d = b*b - 4*a*c;
    if (d > 0) {
        x1 = (-b + d) / (2*a);
        x2 = (-b - d) / (2*a);
        printf("Roots are real and different: %d, %d\n", x1, x2);
    } else if (d == 0) {
        x1 = -b / (2*a);
        printf("Roots are real and same: %d\n", x1);
    } else {
        printf("Roots are complex and different.\n");
    }
    return 0;
}