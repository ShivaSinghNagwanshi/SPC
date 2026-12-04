/* Lect. 35-36 (b): Write a program for finding the sum of even numbers till N.
*/

#include <stdio.h>

int main()
{
    int n, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);
    return 0;
}
