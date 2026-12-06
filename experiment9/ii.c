#include <stdio.h>

int main()
{
    float u, a, t, S;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);

    S = u * t + 0.5 * a * t * t;

    printf("S = %.2f\n", S);

    return 0;
}