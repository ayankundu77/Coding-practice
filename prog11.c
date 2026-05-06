#include<stdio.h>
//program to convert temperature in degree F to degree C and vice versa
void main(){
    int choice;
    float fahrenheit, celsius;
    printf("1. Convert temperature from degree F to degree C\n");
    printf("2. Convert temperature from degree C to degree F\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch(choice){
        case 1:
        printf("Enter temperature in degree F: ");
        scanf("%f", &fahrenheit);
        celsius = 5*(fahrenheit - 32) /9;
        printf("Temperature in degree C: %f", celsius);
        break;

        case 2:
        printf("Enter temperature in degree C: ");
        scanf("%f", &celsius);
        fahrenheit = (celsius * 9/5) + 32;
        printf("Temperature in degree F: %f", fahrenheit);
        break;

        default:
        printf("Invalid choice! Please enter 1 or 2.\n");
    }
    return;
}