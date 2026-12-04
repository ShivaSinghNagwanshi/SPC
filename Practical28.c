/* Lect. 39-40 (a): Write a user-defined function for calculating factorial.
*/

#include <stdio.h>

long long int factorial(int n)
{
    long long int fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial is undefined for negative numbers\n");
    } else {
        printf("Factorial = %lld\n", factorial(n));
    }
    return 0;
}
