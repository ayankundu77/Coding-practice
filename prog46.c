//C program to delete all vowels from a sentence.

#include<stdio.h>
#include<string.h>

int main(){
    char str[100], temp[100];
    int i, j = 0;
    printf("Enter a sentence: ");
    gets(str);
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != 'a' && str[i] != 'e' && str[i] != 'i' && str[i] != 'o' && str[i] != 'u') {
            temp[j++] = str[i];
        }
    }
    temp[j] = '\0';
    printf("Sentence without vowels: %s", temp);
    return 0;
}