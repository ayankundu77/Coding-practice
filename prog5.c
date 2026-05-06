#include<stdio.h>
//program to swap two integer numbers without using 3rd Variable.
void main(){
    int a,b;
    printf("Enter the first number:");
    scanf("%d",&a);
    printf("Enter the second number:");
    scanf("%d",&b);
    printf("Before swapping:\n");
    printf("a = %d\n",a);
    printf("b = %d\n",b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swapping:\n");
    printf("a = %d\n",a);
    printf("b = %d\n",b);
}