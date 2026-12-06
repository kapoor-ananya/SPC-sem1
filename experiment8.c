#include <stdio.h>

int main()
{
    int a, b, c, max;
    float f = 7.9;
    char ch = 'A';
    int n = 66;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    printf("\nType casting\n");
    printf("int to float : (float)%d = %.2f\n", a, (float)a);
    printf("float to int : (int)%.1f = %d\n", f, (int)f);
    printf("int to char  : (char)%d = %c\n", n, (char)n);
    printf("char to int  : (int)'%c' = %d\n", ch, (int)ch);

    return 0;
}