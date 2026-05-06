#include <stdio.h>

void printNames(char names[][20], int count) {
    int i;
    printf("The names are:\n");
    for(i = 0; i < count; i++) {
        printf("%s\n", names[i]);
    }
}

int main() {
    int n, i;
    char names[5][20];
    printf("Enter number of names: ");
    scanf("%d", &n);
    getchar(); // To consume the newline after number input

    printf("Enter %d names:\n", n);
    for(i = 0; i < n; i++) {
        fgets(names[i], sizeof(names[i]), stdin);
        // Remove newline character if present
        int len = 0;
        while(names[i][len] != '\0') {
            if(names[i][len] == '\n') {
                names[i][len] = '\0';
                break;
            }
            len++;
        }
    }

    printNames(names, n);

    return 0;
}