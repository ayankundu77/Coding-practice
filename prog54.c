#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Function to convert a string to lowercase
void to_lower(char *str) {
    while (*str) {
        *str = tolower(*str);
        str++;
    }
}

// Function to check if a character is a word separator
int is_separator(char c) {
    return c == ' ' || c == '\n' || c == '\t' || c == ',' || c == '.' || c == '-' || c == '\0';
}

int main() {
    char text[1000], word[100], temp[100];
    int count = 0, i = 0, j = 0, len;

    printf("Enter the text:\n");
    fgets(text, sizeof(text), stdin);

    printf("Enter the word to search: ");
    scanf("%s", word);

    to_lower(word);
    len = strlen(text);

    while (i < len) {
        // Skip separators
        while (i < len && is_separator(text[i])) {
            i++;
        }
        // Extract word
        j = 0;
        while (i < len && !is_separator(text[i])) {
            temp[j++] = tolower(text[i]);
            i++;
        }
        temp[j] = '\0';
        if (j > 0 && strcmp(temp, word) == 0) {
            count++;
        }
    }

    printf("The word '%s' occurred %d times.\n", word, count);

    return 0;
}