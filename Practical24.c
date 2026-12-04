/* Lect. 35-36 (a): Write a program for printing the first 10 Fibonacci numbers.
*/

#include <stdio.h>

int main()
{
    int a = 0, b = 1, next;
    for (int i = 1; i <= 10; i++) {
        printf("%d", a);
        if (i < 10) printf(" ");
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
