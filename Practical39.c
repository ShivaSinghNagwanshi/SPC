/* Lect. 55-56: Create a program to add two complex numbers using the concept of structures in C.
*/

#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2)
{
    struct Complex res;
    res.real = c1.real + c2.real;
    res.imag = c1.imag + c2.imag;
    return res;
}

int main()
{
    struct Complex a, b, sum;
    printf("Enter 1st complex number (real imag): ");
    scanf("%f %f", &a.real, &a.imag);
    printf("Enter 2nd complex number (real imag): ");
    scanf("%f %f", &b.real, &b.imag);

    sum = addComplex(a, b);
    printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    return 0;
}
