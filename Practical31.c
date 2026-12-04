/* Lect. 41-42: Experiment with auto, static, register, and extern variables.
*/

#include <stdio.h>

extern int extVar;

void demoStatic()
{
    auto int a = 1;
    static int s = 1;
    printf("auto a = %d, static s = %d\n", a, s);
    a++;
    s++;
}

int main()
{
    register int regVar = 50;
    printf("register regVar = %d\n", regVar);
    printf("extern extVar = %d\n", extVar);

    demoStatic();
    demoStatic();
    demoStatic();
    return 0;
}

int extVar = 99;
