#include <stdio.h>

// Custom implementation of strcpy using pointers
void my_strcpy(char *dest, const char *src) {
    while (*src) {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}

// Custom implementation of strlen using pointers
int my_strlen(const char *str) {
    int len = 0;
    while (*str) {
        len++;
        str++;
    }
    return len;
}

int main() {
    char src[100], dest[100];

    printf("Enter a string: ");
    fgets(src, sizeof(src), stdin);

    // Remove newline if present
    char *newline = src;
    while (*newline) {
        if (*newline == '\n') {
            *newline = '\0';
            break;
        }
        newline++;
    }

    my_strcpy(dest, src);
    printf("Copied string: %s\n", dest);
    printf("Length of string: %d\n", my_strlen(src));

    return 0;
}