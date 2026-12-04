/* Most Frequent Character in a String
Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.

Input Format

- A single word of lowercase English letters.

Output Format

- The most frequent character and its frequency, separated by a space.

Constraints

- 1 ≤ length of word ≤ 1000
- The word contains only 'a' to 'z'.

Sample Input

programming

Sample Output

g 2

Explanation: g, r and m each appear twice; g comes first alphabetically.
*/

#include <stdio.h>
/* Include other headers as needed */

int main()
{
    char str[1005];
    scanf("%s", str);
    int freq[26] = {0};
    for (int i = 0; str[i] != '\0'; i++)
    {
        freq[str[i] - 'a']++;
    }
    int max = 0, idx = 0;
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] > max)
        {
            max = freq[i];
            idx = i;
        }
    }
    printf("%c %d", 'a' + idx, max);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
