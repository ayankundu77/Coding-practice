#include<stdio.h>
//C program to find greatest of three numbers.(using ternary operator).
int main(){
    int a,b,c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    (a>b && a>c) ? printf("%d is the greatest number.\n", a) : (b>c) ? printf("%d is the greatest number.\n", b) : printf("%d is the greatest number.\n", c);
    return 0;
}