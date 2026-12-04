/* Armstrong Numbers in a Range
Problem Statement:

Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.

Input Format:

Two integers a and b separated by a space.

Output Format:

All Armstrong numbers in the range, separated by spaces. If there are none, print -1.

Constraints: 1 ≤ a ≤ b ≤ 10⁵

Sample Input:

100 500

Sample Output:

153 370 371 407

Explanation:

153 has 3 digits, and 1³ + 5³ + 3³ = 1 + 125 + 27 = 153, so it is an Armstrong number. The same check gives 370, 371 and 407. No other number between 100 and 500 passes.
*/

#include <stdio.h>
/* Include other headers as needed */

int isArmstrong(int n)
{
    int temp = n, d = 0, sum = 0;
    while (temp > 0)
    {
        d++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0)
    {
        int rem = temp % 10;
        int p = 1;
        for (int i = 0; i < d; i++)
        {
            p *= rem;
        }
        sum += p;
        temp /= 10;
    }
    return sum == n;
}

int main()
{
    int a, b, first = 1, count = 0;
    scanf("%d %d", &a, &b);
    for (int i = a; i <= b; i++)
    {
        if (isArmstrong(i))
        {
            if (!first)
            {
                printf(" ");
            }
            printf("%d", i);
            first = 0;
            count++;
        }
    }
    if (!count)
    {
        printf("-1");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
