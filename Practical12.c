/* Lect. 17-18 (iii): Write a C program to evaluate the equation T = 2*a + sqrt(b) + 9c.
*/

#include <stdio.h>
#include <math.h>

int main()
{
    double a, b, c, t;
    printf("Enter a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    t = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2lf\n", t);
    return 0;
}
