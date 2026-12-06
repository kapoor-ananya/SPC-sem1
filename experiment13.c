#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp /= 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", reverse);

    return 0;
}