#include <stdio.h>

int main() {
    int count = 0;
    int target = 200;
    // Loop over all possible numbers of each coin
    for (int a = 0; a <= target; a += 200) { // £2
        for (int b = 0; b <= target - a; b += 100) { // £1
            for (int c = 0; c <= target - a - b; c += 50) { // 50p
                for (int d = 0; d <= target - a - b - c; d += 20) { // 20p
                    for (int e = 0; e <= target - a - b - c - d; e += 10) { // 10p
                        for (int f = 0; f <= target - a - b - c - d - e; f += 5) { // 5p
                            for (int g = 0; g <= target - a - b - c - d - e - f; g += 2) { // 2p
                                int h = target - a - b - c - d - e - f - g; // 1p
                                if (h >= 0) {
                                    count++;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    printf("Number of ways to make £2: %d\n", count);
    return 0;
}