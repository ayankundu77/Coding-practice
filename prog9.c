#include<stdio.h>
//program to calculate sum of digits of a five digit numbers.
void main(){
    int num,rem, sum=0;
    printf("Enter a five digit number:");
    scanf("%d",&num);
    while(num>0)
    {
        rem=num%10;
        sum=sum+rem;
        num=num/10;
    }
    printf("Sum of digits of the number is:%d",sum);
}