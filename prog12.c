#include<stdio.h>
//program to read the age of a person as an integer number in years and print the three immediate integral range of the age entered.
//For example if the user enters 25, then the output will print the three immediate integral ranges: 24 to 26, 23 to 27 and 22 to 28.
int main(){
    int age;
    printf("Enter your age in years: ");
    scanf("%d", &age);
    if(age<0) {
        printf("Age cannot be negative.\n");
    }
    else if(age==0) {
        printf("Age cannot be zero.\n");
    }
    else{
        printf("The three immediate integral ranges of your age are: %d to %d, %d to %d, %d to %d.\n", age-1, age+1, age-2, age+2, age-3, age+3);
    }
    return 0;
}