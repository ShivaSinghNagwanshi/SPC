/* Lect. 29-30 (ii): Write a program using switch case statement to check whether a number is positive, negative, or zero.
*/

#include <stdio.h>

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    switch (n > 0) {
        case 1:
            printf("Positive\n");
            break;
        case 0:
            switch (n < 0) {
                case 1:
                    printf("Negative\n");
                    break;
                case 0:
                    printf("Zero\n");
                    break;
            }
            break;
    }
    return 0;
}
