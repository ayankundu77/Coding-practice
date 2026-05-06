#include <stdio.h> 
#include <stdlib.h>
void main()
{
    int i, n, a[10], key;
    printf("Enter no. of elements\n");
    scanf("%d", &n);
    printf("Enter array elements\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Enter the key element\n");
    scanf("%d", &key);
    for (i = 0; i < n; i++)
    {
        if (key == a[i])
        {
            printf("successful search\n");
            exit(0);
        }
    }
    printf("unsuccessful search\n");

}