#include<stdio.h>
#include<math.h>
//find whether a number num is Armstrong or not for n digits (using while and if statement)
int main(){
    int num, n = 0, rem, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    int temp = num;
    //counting number of digits in num
    while (temp != 0) {
        temp /= 10;
        n++;
    }
    temp = num;
    //calculating sum of nth power of digits
    while (temp != 0) {
        rem = temp % 10;
        sum += pow(rem, n);
        temp /= 10;
    }
    //checking if sum is equal to num
    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }
    return 0;
}