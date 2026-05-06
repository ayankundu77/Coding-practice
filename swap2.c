#include<stdio.h>
void swap(int a, int b);
int main()
{
    //call by value
   int x=6, y = 8; 
swap(x, y);
return 0;

printf("x = %d & y = %d\n", x, y);
}
    void swap(int a, int b)
    {
        int t = a;
        a = b;
        b = a;
    }
    
