/* Lect. 35-36 (c): Write a program to demonstrate the use of break, continue, and goto in a loop.
*/

#include <stdio.h>

int main()
{
    int i;
    printf("Using continue (skip 3) and break (stop at 6):\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 6) break;
        printf("%d ", i);
    }
    printf("\n");

    i = 1;
    printf("Using goto loop (1 to 4):\n");
start:
    if (i <= 4) {
        printf("%d ", i);
        i++;
        goto start;
    }
    printf("\n");
    return 0;
}
