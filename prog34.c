//function that accepts a character, if the character is a lower case alphabet its upper case equivalent is returned otherwise the unchanged character is returned.
#include <stdio.h>
#include <ctype.h> 
int main() {
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    
    if (ch >= 'a' && ch <= 'z') {
        //ch = ch - 32; 
        ch = (char)toupper(ch); 
    }
    
    printf("Character in Upper Case: %c\n", ch);
    
    return 0;
}