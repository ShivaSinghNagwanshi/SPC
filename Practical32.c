/* Lect. 43-44 (a): Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks.
*/

#include <stdio.h>

int main()
{
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    float marks[n], total = 0, avg, high, low;
    printf("Enter marks: ");
    for (int i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    high = low = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }
    avg = total / n;

    printf("Total: %.2f\nAverage: %.2f\nHighest: %.2f\nLowest: %.2f\n",
           total, avg, high, low);
    return 0;
}
