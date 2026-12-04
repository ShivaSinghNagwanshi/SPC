/* Lect. 25-26: Create a program to count the digits in a number and then print the reverse of the number also.
*/

#include <stdio.h>

int main()
{
    int n, temp, count = 0, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    if (temp == 0) {
        count = 1;
    } else {
        while (temp != 0) {
            rev = rev * 10 + (temp % 10);
            temp /= 10;
            count++;
        }
    }

    printf("Digits = %d\nReverse = %d\n", count, rev);
    return 0;
}
