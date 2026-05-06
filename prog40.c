/*One simple method of calculating the area under a curve is to divide the area into a number of
trapezoids of same width and summing up the area into a number of trapezoids of same width and
summing up the area of individual trapezoids. The area of a trapezoid is given by –
Area = 0.5*(h1 + h2)*b
where h1 and h2 are the heights of two sides and b is the width of the trapezoid.
WACP to calculate the area for a curve of the function f(x) = x2 + 1 between any two given limits
say A and B and the number of trapezoids n. The program should ask the user to enter the values of A, B and n.  
*/
#include <stdio.h>
#include <math.h>
#define f(x) (x*x + 1)
int main() {
    float a, b, n, h, area, x;
    printf("Enter the values of A and B: ");
    scanf("%f %f", &a, &b);
    printf("Enter the number of trapezoids: ");
    scanf("%f", &n);
    
    h = (b - a) / n; // width of each trapezoid
    area = 0.0; 
    
    for (int i = 0; i < n; i++) {
        x = a + i * h; // left endpoint of the trapezoid
        area += (f(x) + f(x + h)) * h / 2; // area of the trapezoid
    }
    
    printf("The area under the curve is: %.2f\n", area);
    
    return 0;
}