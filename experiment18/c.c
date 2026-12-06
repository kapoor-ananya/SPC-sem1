#include <stdio.h>

int main()
{
    int i;

    printf("break    : ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 6)
            break;

        printf("%d ", i);
    }

    printf("\ncontinue : ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 6)
            continue;

        printf("%d ", i);
    }

    printf("\ngoto     : ");
    i = 1;

    again:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto again;
    }

    return 0;
}