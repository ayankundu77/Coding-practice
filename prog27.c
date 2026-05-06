#include<stdio.h>
//print the first n integer numbers divisible by 7(using for and if statement)
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int count = 0;
    printf("The first %d integers divisible by 7 are: ", n);
    for (int i = 1; count < n; i++) {
        if (i % 7 == 0) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\n");
    return 0;
}