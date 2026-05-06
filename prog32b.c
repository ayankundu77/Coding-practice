/* Print the pattern:-
    1
   1 1
  1 2 1
 1 3 3 1
1 4 6 4 1
*/
#include<stdio.h>

int main(){
    int n = 5; 
    int i, j, c = 1; 

    for(i = 0; i < n; i++){
        // Print spaces for alignment
        for(j = 0; j < n - i - 1; j++){
            printf(" ");
        }

        for(j = 0; j <= i; j++){
            // First and last elements in a row are always 1
            if(j == 0 || j == i){
                c = 1;
            } else {
                // Calculate Pascal's triangle coefficient
                c = c * (i - j + 1) / j;
            }
            printf("%d ", c); 
        }

        printf("\n"); 
    }

    return 0; 
}