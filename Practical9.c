/* Lect. 15-16 (b): Perform type casting between int, float, and char types.
*/

#include <stdio.h>

int main()
{
    int a = 7, b = 2;
    float res;
    char ch = 'A';

    res = (float)a / b;
    printf("int %d / %d with float cast = %.2f\n", a, b, res);

    int truncated = (int)res;
    printf("float %.2f cast to int = %d\n", res, truncated);

    int asciiVal = (int)ch;
    char nextChar = (char)(asciiVal + 3);
    printf("char '%c' to int = %d, back to char (+3) = '%c'\n", ch, asciiVal, nextChar);
    return 0;
}
