/* Lect. 13-14: Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
*/

#include <stdio.h>

int main()
{
    int a, b, x;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a + b, a - b, a * b, (b != 0 ? a / b : 0), (b != 0 ? a % b : 0));
    printf("Relational: a>b=%d, a==b=%d, a!=b=%d\n", a > b, a == b, a != b);
    printf("Logical: (a>0 && b>0)=%d, (a>0 || b>0)=%d, !(a>b)=%d\n",
           (a > 0 && b > 0), (a > 0 || b > 0), !(a > b));

    x = a;
    x += b;
    printf("Assignment (x=a; x+=b): %d\n", x);
    printf("Increment/Decrement: ++x=%d, x--=%d, now x=%d\n", ++x, x--, x);
    printf("Bitwise: a&b=%d, a|b=%d, a^b=%d, a<<1=%d, a>>1=%d\n",
           a & b, a | b, a ^ b, a << 1, a >> 1);
    return 0;
}
