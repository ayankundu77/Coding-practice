#include<stdio.h>
//a function isLeap() which inputs a year and returns 1 if the year is leap year otherwise 0.
int isLeap(int year) {
    if (year % 4 == 0) {
        if (year % 100 == 0) {
            if (year % 400 == 0) {
                return 1; // Leap year
            } else {
                return 0; // Not a leap year
            }
        } else {
            return 1; // Leap year
        }
    } else {
        return 0; // Not a leap year
    }
}

int main() {
    int year;
    printf("Enter a year: ");
    scanf("%d", &year);
    if (isLeap(year)) {
        printf("1"); // Leap year
    } else {
        printf("0");
    }
    
    return 0;
}