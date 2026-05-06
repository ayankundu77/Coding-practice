#include<stdio.h>
#include<string.h>
#include<math.h>

// Custom implementation of strcpy
void strcopy(char dest[], const char src[]) {
    int i = 0;
    while(src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

// Custom implementation of strcat
void strconcat(char dest[], const char src[]) {
    int i = 0, j = 0;
    // Find the end of dest
    while(dest[i] != '\0') {
        i++;
    }
    // Append src to dest
    while(src[j] != '\0') {
        dest[i] = src[j];
        i++;
        j++;
    }
    dest[i] = '\0';
}

void remove_newline(char str[]) {
    int len = strlen(str);
    if(len > 0 && str[len-1] == '\n') {
        str[len-1] = '\0';
    }
}

int main() {
    char a[20], b[20];
    printf("Enter first string: ");
    fgets(a, sizeof(a), stdin);
    remove_newline(a);

    printf("Enter second string: ");
    fgets(b, sizeof(b), stdin);
    remove_newline(b);
    strcopy(b, a);
    printf("After copy, b: %s\n", b);

    strconcat(b, a);
    printf("After concatenation, b: %s\n", b);

    return 0;
}