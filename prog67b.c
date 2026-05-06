#include <stdio.h>
#include <math.h>

// Check if n is a perfect square
int is_square(int n) {
    int r = (int)sqrt(n);
    return r * r == n;
}

int main() {
    int min_sum = 0;
    int min_x = 0, min_y = 0, min_z = 0;

    // Increase the search range for a, b, c, d
    for (int a = 2; a < 300; a++) {
        for (int b = 1; b < a; b++) {
            int x = (a*a + b*b) / 2;
            int y = (a*a - b*b) / 2;
            if ((a*a + b*b) % 2 != 0 || (a*a - b*b) % 2 != 0) continue;
            if (y <= 0) continue;

            for (int c = 2; c < 300; c++) {
                for (int d = 1; d < c; d++) {
                    int x2 = (c*c + d*d) / 2;
                    int z = (c*c - d*d) / 2;
                    if ((c*c + d*d) % 2 != 0 || (c*c - d*d) % 2 != 0) continue;
                    if (z <= 0) continue;
                    if (x2 != x) continue; // x must be the same
                    if (!(x > y && y > z && z > 0)) continue;

                    // Now y + z and y - z must also be perfect squares
                    int ypz = y + z;
                    int ymz = y - z;
                    if (ypz <= 0 || ymz <= 0) continue;
                    if (!is_square(ypz) || !is_square(ymz)) continue;

                    // Also check x+z and x-z are perfect squares (already ensured by c,d loop)
                    // Also check x+y and x-y are perfect squares (already ensured by a,b loop)

                    int sum = x + y + z;
                    if (min_sum == 0 || sum < min_sum) {
                        min_sum = sum;
                        min_x = x;
                        min_y = y;
                        min_z = z;
                    }
                }
            }
        }
    }

    if (min_sum > 0) {
        printf("Smallest x + y + z = %d (x = %d, y = %d, z = %d)\n", min_sum, min_x, min_y, min_z);
    } else {
        printf("No solution found in the search range.\n");
    }

    return 0;
}