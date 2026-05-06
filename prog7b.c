#include <stdio.h>
int isPalindrome(int num)
{
    int n = num, r = 0, d;

    while (num > 0)
        {
        d = num % 10;
        r = r * 10 + d;
        num /= 10;
    }
    return n == r;
}
int main()
{
    int maxPalindrome = 0;
    int a = 0, b = 0;
    for (int i = 999; i >= 100; i--)
    {

        for (int j = i; j >= 100; j--)
        {
            int c = i * j;

            if (c < maxPalindrome)
                break;

            if (isPalindrome(c) && c > maxPalindrome) {
                maxPalindrome = c;
                a = i;
                b = j;
            }
        }
    }

    if (maxPalindrome > 0) {
        printf("The largest palindrome made from the product of two 3-digit numbers is: %d = %d * %d\n", maxPalindrome, a, b);
    } else {
        printf("No palindrome found.\n");
    }
    return 0;
}