#include <stdio.h>

int main()
{
    int a = 17;
    int b = 5;
    float f = 7.5;
    double d = 19.456789;
    char c = 'Z';
    short int s = 100;
    long int l = 123456789;

    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of double = %zu bytes\n", sizeof(double));
    printf("Size of char = %zu byte\n", sizeof(char));
    printf("Size of short int = %zu bytes\n", sizeof(short int));
    printf("Size of long int = %zu bytes\n", sizeof(long int));

    printf("\nValues\n");
    printf("a = %d, f = %.1f, d = %.6lf, c = %c\n", a, f, d, c);
    printf("s = %hd, l = %ld\n", s, l);

    printf("\nArithmetic operations\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("(float)a / b = %.2f\n", (float)a / b);

    return 0;
}