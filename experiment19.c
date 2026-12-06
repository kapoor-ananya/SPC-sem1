#include <stdio.h>

int prime(int num)
{
    int i;

    if (num < 2)
        return 0;

    for (i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int low, high, i;

    printf("Enter lower and upper limit: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d: ", low, high);

    for (i = low; i <= high; i++)
    {
        if (prime(i))
            printf("%d ", i);
    }

    return 0;
}