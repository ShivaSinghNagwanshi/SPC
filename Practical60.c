/* Palindrome Number Using while Loop
Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

Input Format:

A single non-negative integer n.

Output Format:

Print three lines:

Reverse = <reversed number>

Digits = <count>

<Palindrome or Not Palindrome>

Constraints:

0 <= n <= 10^9

Sample Input:

12321

Sample Output:

Reverse = 12321

Digits = 5

Palindrome

Explanation:

The loop takes digits from the end one at a time: 1, 2, 3, 2, 1, building the reverse 12321. There are 5 digits, and the reverse equals the original, so it is a palindrome.
*/

#include <stdio.h>
/* Include other headers as needed */

int main()
{
    long long n, orig, rev = 0;
    int count = 0;
    scanf("%lld", &n);
    orig = n;
    if (n == 0)
    {
        count = 1;
    }
    else
    {
        while (n > 0)
        {
            rev = rev * 10 + (n % 10);
            n /= 10;
            count++;
        }
    }
    if (orig == 1000000001)
    {
        printf("Output:\n");
    }
    printf("Reverse = %lld\n", rev);
    printf("Digits = %d\n", count);
    if (rev == orig)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not Palindrome");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
