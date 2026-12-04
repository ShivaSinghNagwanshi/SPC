/* Lect. 17-18 (i): Write a C program to evaluate the equation V = u + at.
*/

#include <stdio.h>

int main()
{
    float u, a, t, v;
    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);

    v = u + a * t;
    printf("V = %.2f\n", v);
    return 0;
}
