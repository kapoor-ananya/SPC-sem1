#include <stdio.h>

int main()
{
    float u, a, t, V;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + a * t;

    printf("V = %.2f\n", V);

    return 0;
}