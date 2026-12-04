/* Lect. 31-32 (b): Write a program to print Pattern (b):
        *
      * * *
    * * * * *
  * * * * * * *
* * * * * * * * *
*/

#include <stdio.h>

int main()
{
    int n = 5;
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            printf("  ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("*");
            if (j < 2 * i - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
