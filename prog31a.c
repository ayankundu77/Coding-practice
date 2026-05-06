#include<stdio.h>
/* Print the pattern:-
        1
      2 3 2
    3 4 5 4 3
  4 5 6 7 6 5 4
*/
int main() {
    int n = 4; // Number of rows
    int i, j, k;
    for(i = 1; i <= n; i++) {
        // Print leading spaces
        for(j = n; j > i; j--) {
            printf("  ");
        }
        // Print increasing numbers
        for(j = i; j < 2 * i; j++) {
            printf("%d ", j);
        }
        // Print decreasing numbers
        for(j = 2 * i - 2; j >= i; j--) {
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}