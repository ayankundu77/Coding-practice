#include<stdio.h>
//print the first n integer numbers not divisible by 7(using for and if statement)
int main(){
    int n;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    int count = 0; // to count the numbers not divisible by 7
    printf("The first %d integers not divisible by 7 are:\n", n);
    for(int i = 1; count < n; i++){
        if(i % 7 != 0){
            printf("%d ",i);
            count++;
        }
    }
    printf("\n");
    return 0;
}