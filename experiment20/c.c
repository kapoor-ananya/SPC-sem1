#include <stdio.h>

int a, b;

void swap()
{
    int temp;

    temp = a;
    a = b;
    b = temp;
}

int main()
{
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);

    swap();

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}