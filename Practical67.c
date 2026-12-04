/* Pass or Fail for N Students
Read the number of students N and then the marks of each student. Using a for loop with an if-else statement, print PASS if a student's marks are 40 or more, otherwise print FAIL. At the end, print how many students passed and how many failed.

Input Format:

The first line contains an integer N.

The second line contains N space-separated integers, the marks of the students.

Output Format:

Print N lines in the format:

Student <i>: <PASS or FAIL>

Then print two lines:

Passed = <count>

Failed = <count>

Constraints:

1 <= N <= 100

0 <= marks <= 100

Sample Input:

5

78 35 40 92 12

Sample Output:

Student 1: PASS

Student 2: FAIL

Student 3: PASS

Student 4: PASS

Student 5: FAIL

Passed = 3

Failed = 2

Explanation:

Students 1, 3 and 4 have 40 or more marks, so they pass. Students 2 and 5 have less than 40, so they fail. That gives 3 passed and 2 failed.
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n, p=0, f=0;
    scanf("%d", &n);
    int marks[n];
    for (int i =0;i<n;i++){
        scanf("%d", &marks[i]) ;
    }
        for (int i =0;i<n;i++){
        if (marks[i] >=40){
            printf("Student %d: PASS\n", i + 1);
            p++;
        } else {printf("Student %d: FAIL\n", i + 1); f++;}
    }
    printf("Passed = %d\nFailed = %d", p, f);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
