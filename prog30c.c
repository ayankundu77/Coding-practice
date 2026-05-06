#include<stdio.h>
/* Print the pattern:-
        1
      2 1 2
    3 2 1 2 3
  4 3 2 1 2 3 4
5 4 3 2 1 2 3 4 5
*/
int main(){
    int n = 5;
    int i, j, k = 1;
    for(i = 1; i <= n; i++){
        for(j = n; j > i; j--){
            printf("  ");
        }
        for(j = i; j >= 1; j--){
            printf("%d ", j);
        }
        for(j = 2; j <= i; j++){
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}
/* Print the pattern:-
0
1 1
2 3 5
8 13 21
*/