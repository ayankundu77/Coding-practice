#include<stdio.h>
/* Print the pattern:-
   *
  **
 ***
****
*/
int main() {
    int n = 4; // number of rows
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n - i - 1; j++) {
            printf(" ");
        }
        for (j = 0; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}