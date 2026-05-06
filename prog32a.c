#include<stdio.h>
/*Print the pattern:
1
0 1
1 0 1
0 1 0 1
1 0 1 0 1
*/
int main(){
    int n = 5;
    int i, j;

    for(i = 0; i < n; i++){
        for(j = 0; j <= i; j++){
            if((i + j) % 2 == 0){
                printf("1 ");
            } else {
                printf("0 ");
            }
        }
        printf("\n");
    }

    return 0;
}