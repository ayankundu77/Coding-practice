#include<stdio.h>
/* Print the pattern:-
****
 ***
  **
   *
*/
int main(){
    int i,j,n=4;
    for(i=1;i<=n;i++){
        for(j=1;j<i;j++){
            printf(" ");
        }
        for(j=i;j<=n;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}