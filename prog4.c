#include<stdio.h>
#include<math.h>
//program to calculate Simple and Compound interest.
void main(){
    float p,r,t,si,ci;

    printf("Enter Principal Amount: ");
    scanf("%f",&p);
    printf("Enter Rate of Interest: ");
    scanf("%f",&r);
    printf("Enter Time in Years: ");
    scanf("%f",&t);
    //calculate simple interest
    si=(p*r*t)/100;
    printf("Simple Interest: %f\n",si);
    //calculate compound interest
    ci=(p*pow((1+r/100.0),(t)))-p;
    printf("Compound Interest: %f",ci);
    return;
}