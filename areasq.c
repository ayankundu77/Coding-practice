#include<stdio.h>
// area of a square
int main()
{
    int side;
    printf("Enter side:");
    scanf("%d", &side);

    int  area = side*side;
    printf("Area is: %d", area);
    return 0;
}