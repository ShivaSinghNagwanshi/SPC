/* Reverse an Array In Place
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.

Output Format

- A single line with the N elements of the reversed array, separated by single spaces.

Constraints

- 1 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

5
1 2 3 4 5

Sample Output

5 4 3 2 1
*/

#include <stdio.h>
/* Include other headers as needed */
void swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i<n;i++){
    scanf("%d", &arr[i]);
    }
    int end = n -1;
    int mid;
    mid = (n % 2 == 0) ? n / 2 : (n - 1) / 2;
    for (int start = 0; start<mid;start++){
        swap(&arr[start], &arr[end]);
        end--;
    }
    for (int k = 0;k<n;k++){
    printf("%d ", arr[k]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
