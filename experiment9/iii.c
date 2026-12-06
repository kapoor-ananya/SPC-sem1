#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, T;

    printf("Enter a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);

    T = 2 * a + sqrt(b) + 9 * c;

    printf("T = %.2f\n", T);

    return 0;
}