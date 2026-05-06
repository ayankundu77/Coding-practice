#include<stdio.h>
#include<string.h>
int main(void){
    char str[50];
    int len;
    printf("Enter a string: ");
    fgets(str, 50, stdin);

    for(len=strlen(str)-1;len>=0;len--){
        printf("%c",str[len]);
    }
    return 0;
}