#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("Usage: %s <filename> <text>\n", argv[0]);
        return 1;
    }

    FILE *fp = fopen(argv[1], "w");
    if (!fp) {
        printf("Could not open file %s for writing.\n", argv[1]);
        return 1;
    }

    fprintf(fp, "%s\n", argv[2]);
    fclose(fp);

    printf("Text written to %s successfully.\n", argv[1]);
    return 0;
}