#include <stdio.h>

int main() {
    int i, j;

    for (i = 0; i < 7; i++) {
        // Left pattern
        for (j = 0; j < 7; j++) {
            if ((i == 0 && j == 3)||(i==6 && j==3))
                printf("1");
            else if ((i == 1 || i == 5) && (j >= 2 && j <= 4))
                printf("3");
            else if ((i == 2 || i == 4) && (j >= 1 && j <= 5))
                printf("5");
            else if (i == 3)
                printf("7");    
            else
                printf(" ");
        }

        // Space between the two parts
        printf("  ");

        // Right pattern (same as left)
        for (j = 0; j < 7; j++) {
            if ((i == 0 && j == 3)||(i==6 && j==3))
                printf("1");
            else if ((i == 1 || i == 5) && (j >= 2 && j <= 4))
                printf("3");
            else if ((i == 2 || i == 4) && (j >= 1 && j <= 5))
                printf("5");
            else if (i == 3)
                printf("7");
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}