/* Lect. 23-24: Create a program to check if a number is Armstrong or not using for loop.
*/

#include <stdio.h>

int main()
{
    int n, temp, d, count = 0, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (temp = n; temp > 0; temp /= 10) {
        count++;
    }
    if (n == 0) count = 1;

    for (temp = n; temp > 0; temp /= 10) {
        d = temp % 10;
        int p = 1;
        for (int i = 0; i < count; i++) {
            p *= d;
        }
        sum += p;
    }

    if (sum == n) {
        printf("%d is an Armstrong number\n", n);
    } else {
        printf("%d is not an Armstrong number\n", n);
    }
    return 0;
}
