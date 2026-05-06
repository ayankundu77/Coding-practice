#include <stdio.h>

int main() {
    char source[100], dest[100];
    FILE *fsrc, *fdest;
    char ch;

    printf("Enter source file name: ");
    scanf("%s", source);
    printf("Enter destination file name: ");
    scanf("%s", dest);

    fsrc = fopen(source, "r");
    if (!fsrc) {
        printf("Could not open source file.\n");
        return 1;
    }

    fdest = fopen(dest, "w");
    if (!fdest) {
        printf("Could not open destination file.\n");
        fclose(fsrc);
        return 1;
    }

    while ((ch = fgetc(fsrc)) != EOF) {
        fputc(ch, fdest);
    }

    printf("File copied successfully.\n");

    fclose(fsrc);
    fclose(fdest);
    return 0;
}