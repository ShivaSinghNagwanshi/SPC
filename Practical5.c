/* Lect. 9-10: Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
*/

#include <stdio.h>

int globalCount = 100;

int main()
{
    const float taxRate = 0.18f;
    int studentAge = 19;
    float avgMarks = 84.5f;
    char gradeLetter = 'A';

    {
        int localTemp = 25;
        printf("Inside block: localTemp = %d, globalCount = %d\n", localTemp, globalCount);
    }

    printf("Age: %d, Average: %.2f, Grade: %c, TaxRate: %.2f\n",
           studentAge, avgMarks, gradeLetter, taxRate);
    return 0;
}
