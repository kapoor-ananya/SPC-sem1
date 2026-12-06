#include <stdio.h>

int factorial(int num)
{
    int i, fact = 1;

    for (i = 1; i <= num; i++)
        fact = fact * i;

    return fact;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factorial of %d = %d\n", n, factorial(n));

    return 0;
}