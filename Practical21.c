/* Lect. 31-32 (a): Write a program to print Pattern (a):
*
* *
* * *
* * * *
* * * * *
*/

#include <stdio.h>

int main()
{
    int n = 5;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
