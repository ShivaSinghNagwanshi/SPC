/* Lect. 29-30 (i): Write a program using switch case statement to check whether an input alphabet is vowel or consonant.
*/

#include <stdio.h>

int main()
{
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a Vowel\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
                printf("%c is a Consonant\n", ch);
            } else {
                printf("%c is not an alphabet\n", ch);
            }
    }
    return 0;
}
