#include <stdio.h>

int main()
{
    int a, b, x;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\na = %d, b = %d\n", a, b);

    printf("\nArithmetic operators\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\nRelational operators\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\nLogical operators\n");
    printf("(a > 0 && b > 0) : %d\n", a > 0 && b > 0);
    printf("(a > 0 || b < 0) : %d\n", a > 0 || b < 0);
    printf("!(a > b)         : %d\n", !(a > b));

    printf("\nAssignment operators\n");
    x = a;
    printf("x = a   : %d\n", x);
    x += b;
    printf("x += b  : %d\n", x);
    x -= b;
    printf("x -= b  : %d\n", x);
    x *= b;
    printf("x *= b  : %d\n", x);

    printf("\nIncrement and decrement operators\n");
    x = a;
    printf("x = %d\n", x);
    printf("x++ : %d\n", x++);
    printf("++x : %d\n", ++x);
    printf("x-- : %d\n", x--);
    printf("--x : %d\n", --x);

    printf("\nBitwise operators\n");
    printf("a & b  : %d\n", a & b);
    printf("a | b  : %d\n", a | b);
    printf("a ^ b  : %d\n", a ^ b);
    printf("~a     : %d\n", ~a);
    printf("a << 1 : %d\n", a << 1);
    printf("a >> 1 : %d\n", a >> 1);

    return 0;
}