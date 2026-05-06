#include<stdio.h>
//program to swap two integer numbers using 3rd Variable.
void main(){
    int a,b,c;
    printf("Enter the first number:");
    scanf("%d",&a);
    printf("Enter the second number:");
    scanf("%d",&b);
    printf("Before swapping:\n");
    printf("a = %d\n",a);
    printf("b = %d\n",b);
    c=a;
    a=b;
    b=c;
    printf("After swapping:\n");
    printf("a = %d\n",a);
    printf("b = %d\n",b);
}