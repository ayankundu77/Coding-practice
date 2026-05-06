#include<stdio.h>
//program to find the average of five numbers
void main(){
    int a,b,c,d,e,sum=0,avg;
    printf("Enter five numbers:");
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    scanf("%d",&d);
    scanf("%d",&e);
    sum=a+b+c+d+e;
    avg=sum/5;
    printf("The average of five numbers is:%d",avg);
}