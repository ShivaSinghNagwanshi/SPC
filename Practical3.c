/* Lect. 5-6: Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
*/

#include <stdio.h>

#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main()
{
    float r = 5.0, area;
    /* Area calculation using macro constant and macro function */
    area = PI * SQUARE(r);
    // The line below is ignored by the compiler because it is commented out:
    // area = 0;
    printf("Radius: %.2f\nArea: %.2f\n", r, area);
    return 0;
}
