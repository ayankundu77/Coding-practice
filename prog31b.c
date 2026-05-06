#include<stdio.h>

int main(){
    int n = 4;
    int i, j; 
    int a = 0; 
    int b = 1;
    int c;
    for(i = 0; i < n; i++){
        for(j = 0; j <= i; j++){
            printf("%d ", a);
            c = a + b;
            a = b;
            b = c;
        }
        printf("\n");
    }
    return 0;
}
