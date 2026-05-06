/*If a box contains twenty-one coloured discs, composed of fifteen blue discs and six red
discs, and two discs were taken at random, it can be seen that the probability of taking two blue discs, P(BB) = (15/21)×(14/20) = 1/2.
The next such arrangement, for which there is exactly 50% chance of taking two blue discs at random, is a box containing eighty-five blue discs and thirty-five red discs.
By finding the first arrangement to contain over 1012 = 1,000,000,000,000 discs in total, determine the number of blue discs that the box would contain.
*/
/*#include <stdio.h>

int main() {
    int blue = 0, red = 0, total = 0;
    for (int i = 1; ; i++) {
        blue = (i * 2 + 1) * (i * 2 + 1) - 1;
        red = (i * 2 + 1) * (i * 2 + 1) - (i * 2 + 1);
        total = blue + red;
        if (total > 1000000000000) {
            printf("%d\n", blue);
            break;
        }
    }
}*/

#include <stdio.h>

int main() {
    // Use long long for large numbers
    long long B = 15, N = 21;
    long long limit = 1000000000000LL;

    while (N <= limit) {
        long long B_next = 3 * B + 2 * N - 2;
        long long N_next = 4 * B + 3 * N - 3;
        B = B_next;
        N = N_next;
    }

    printf("Number of blue discs: %lld\n", B);
    printf("Total number of discs: %lld\n", N);
    return 0;
}
    