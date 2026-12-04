/* Remove Duplicates from a Sorted Array
You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.

Input Format

- First line: an integer N.
- Second line: N space-separated integers in non-decreasing order.

Output Format

- First line: the number of unique elements K.
- Second line: the K unique elements separated by single spaces.

Constraints

- 1 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

7
1 1 2 2 2 3 4

Sample Output

4
1 2 3 4
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    int j = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == arr[j])
        {
            continue;
        }
        else
        {
            j++;
            arr[j] = arr[i];
        }
    }
    printf("%d\n", j + 1);
    for (int i = 0; i <= j; i++)
    {
        printf("%d", arr[i]);
        if (i != j)
        {
            printf(" ");
        }
    }
}
