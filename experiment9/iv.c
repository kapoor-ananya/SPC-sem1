#include <stdio.h>
#include <math.h>

int main()
{
    float b, p, H;

    printf("Enter b, p: ");
    scanf("%f %f", &b, &p);

    H = sqrt(b * b + p * p);

    printf("H = %.2f\n", H);

    return 0;
}