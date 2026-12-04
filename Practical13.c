/* Lect. 17-18 (iv): Write a C program to evaluate the equation H = sqrt(b^2 + p^2).
*/

#include <stdio.h>
#include <math.h>

int main()
{
    double b, p, h;
    printf("Enter b and p: ");
    scanf("%lf %lf", &b, &p);

    h = sqrt(b * b + p * p);
    printf("H = %.2lf\n", h);
    return 0;
}
