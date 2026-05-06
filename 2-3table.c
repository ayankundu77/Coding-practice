#include <stdio.h>
// 2D array to store tables of 2 and 3
void storeTable(int arr[][15], int n, int m, int number);

int main()
{
    int tables[2][15];
    storeTable(tables, 0,15,2);
    storeTable(tables, 1,15,3);

    for(int i=0; i<15; i++)
    {
        printf("%d\t", tables[0][i]);
    }
    printf("\n");

    for(int i=0; i<15; i++)
    {
        printf("%d\t", tables[1][i]);
    }
    printf("\n");
    return 0;
}

void storeTable(int arr[][15], int n, int m, int number)
{
    for(int i=0; i<m; i++)
    {
        arr[n][i]= number * (i+1);
    }
}