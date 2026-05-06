#include <stdio.h>

int main() {
    FILE *fin, *fout;
    char c;

    fin = fopen("input.c", "r");
    fout = fopen("output.c", "w");
    if (!fin || !fout) {
        printf("File error.\n");
        return 1;
    }

    while ((c = fgetc(fin)) != EOF) {
        if (c != ' ')
            fputc(c, fout);
    }

    fclose(fin);
    fclose(fout);
    printf("All blanks removed. Output written to output.c\n");
    return 0;
}