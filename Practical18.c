/* Lect. 27-28: Implement a program to generate the Fibonacci series.
*/

#include <stdio.h>

int main()
{
    int n, a = 0, b = 1, next;
    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("%d", a);
        if (i < n) printf(" ");
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
