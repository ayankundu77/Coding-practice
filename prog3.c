#include<stdio.h>
//program to read a character and print its ASCII value
int main(){
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    printf("The ASCII value of %c is %d", ch, (int)ch);
}