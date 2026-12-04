/* Lect. 11-12: Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
*/

#include <stdio.h>

int main()
{
    short int s = 12;
    int a = 25, b = 4;
    long int l = 100000L;
    unsigned int u = 50U;
    float f = 7.5f;
    double d = 12.345;
    char ch = 'Z';

    printf("Size of short int: %zu bytes\n", sizeof(s));
    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of long int: %zu bytes\n", sizeof(l));
    printf("Size of unsigned int: %zu bytes\n", sizeof(u));
    printf("Size of float: %zu bytes\n", sizeof(f));
    printf("Size of double: %zu bytes\n", sizeof(d));
    printf("Size of char: %zu byte\n", sizeof(ch));

    printf("Arithmetic: %d + %d = %d, %d / %d = %d, %.2f * 2 = %.2f\n",
           a, b, a + b, a, b, a / b, f, f * 2);
    return 0;
}
