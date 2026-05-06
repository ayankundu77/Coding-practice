#include<stdio.h>
#include<string.h>
int main(void){
    char str[50];
    int i,j;
    printf("Enter a string: ");
    fgets(str,50,stdin);

    for(i=0,j=strlen(str)-1;i<=j;i++,j--){
        if(str[i]!=str[j])
    break;
    }
    if(i>j)
    printf("The string is a palindrome.\n");
    else
    printf("The string is not a palindrome.\n");
    return 0;

}