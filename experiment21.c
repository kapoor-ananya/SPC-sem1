#include <stdio.h>

void counter()
{
    auto int a = 0;
    static int s = 0;

    a++;
    s++;

    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;
    extern int g;

    for (i = 1; i <= 3; i++)
        counter();

    printf("register i after loop = %d\n", i);

    printf("extern g = %d\n", g);
    g = g + 50;
    printf("extern g after change = %d\n", g);

    return 0;
}

int g = 100;