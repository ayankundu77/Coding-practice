#include<stdio.h>
/* Print the pattern:
1
121
12321
1234321
12321
121
1
*/
int main(){
    int n = 4;
    int i, j;

    // Upper half of the pattern
    for(i = 1; i <= n; i++){
        for(j = 1; j <= i; j++){
            printf("%d", j);
        }
        for(j = i - 1; j >= 1; j--){
            printf("%d", j);
        }
        printf("\n");
    }

    // Lower half of the pattern
    for(i = n - 1; i >= 1; i--){
        for(j = 1; j <= i; j++){
            printf("%d", j);
        }
        for(j = i - 1; j >= 1; j--){
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}