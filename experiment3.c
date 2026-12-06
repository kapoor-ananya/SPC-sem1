#include <stdio.h>

#define PI 3.14159    // constant macro
#define MAX 10
#define square(x) ((x) * (x))   // macro with an argument

int main()
{
    int n = 7;
    float r = 3.0, area;

    area = PI * r * r;

    printf("Value of MAX = %d\n", MAX);
    printf("Square of %d = %d\n", n, square(n));
    printf("Area of circle (with r = %.2f) = %.2f\n", r, area);

    // printf("This line is commented out, so it will not be executed");

    return 0;
}