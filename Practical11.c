/* Lect. 17-18 (ii): Write a C program to evaluate the equation S = ut + (1/2)at^2.
*/

#include <stdio.h>

int main()
{
    float u, a, t, s;
    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);

    s = u * t + 0.5f * a * t * t;
    printf("S = %.2f\n", s);
    return 0;
}
