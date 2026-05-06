#include<stdio.h>
#define MAX_SIZE 100
int reverse(int arr[], int n);
void printArr(int arr[] , int n);
int main()
{
   /* int arr[] = {11,12,13,14,15,16,};
    reverse(arr,6);
    printArr(arr,6);
   */
  int size,i, arr[MAX_SIZE];
  printf("Enter array size:");
  scanf("%d", &size);
  printf("Enter numbers in array:");
  for(int i=0; i<size;i++)
  {
    scanf("%d", &arr[i]);
  }
  reverse(arr,size);
  printArr(arr,size);
   return 0;
}

int reverse(int arr[], int n)
{
    for(int i=0; i<n/2; i++)
    {
        int firstval = arr[i];
        int secondval = arr[n-i-1];
        arr[i]= secondval;
        arr[n-i-1] = firstval;
    }
}

void printArr(int arr[], int n)
{

    for(int i = 0; i<n; i++)
    {
        printf("%d\t",arr[i]);
    }
    printf("\n");
}