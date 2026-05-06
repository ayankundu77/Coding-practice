#include<stdio.h>
//program to find the area and circumference of a circle
void main(){
    float radius,area,circumference;
    printf("Enter the radius of the circle:");
    scanf("%f",&radius);
    area=3.14*radius*radius;
    circumference=2*3.14*radius;
    printf("The area of the circle is:%f",area);
    printf("The circumference of the circle is:%f",circumference);
}