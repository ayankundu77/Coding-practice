#include <stdio.h>

int main() {
    FILE *fin, *fout;
    char c, prev = 0;
    int in_single_comment = 0, in_multi_comment = 0;

    fin = fopen("input.c", "r");
    fout = fopen("output.c", "w");
    if (!fin || !fout) {
        printf("File error.\n");
        return 1;
    }

    while ((c = fgetc(fin)) != EOF) {
        if (in_single_comment) {
            if (c == '\n') {
                in_single_comment = 0;
                fputc(c, fout);
            }
        } else if (in_multi_comment) {
            if (prev == '*' && c == '/') {
                in_multi_comment = 0;
                c = 0; // Don't write '/'
            }
        } else {
            if (prev == '/' && c == '/') {
                in_single_comment = 1;
                prev = 0;
                continue;
            } else if (prev == '/' && c == '*') {
                in_multi_comment = 1;
                prev = 0;
                continue;
            } else {
                if (prev)
                    fputc(prev, fout);
                if (c != '/')
                    fputc(c, fout);
            }
        }
        prev = c;
        if (!in_single_comment && !in_multi_comment && c == '/')
            prev = '/';
        else if (!in_single_comment && !in_multi_comment)
            prev = 0;
    }
    fclose(fin);
    fclose(fout);
    printf("Comments removed. Output written to output.c\n");
    return 0;
}