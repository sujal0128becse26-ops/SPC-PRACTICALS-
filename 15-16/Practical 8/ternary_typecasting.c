/* Practical 8: Ternary operator (max of three) and type casting */
#include <stdio.h>

int main(void)
{
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    printf("\n--- Type Casting ---\n");
    int x = 7, y = 2;
    printf("int / int          : %d / %d = %d\n", x, y, x / y);
    printf("(float) int / int  : %d / %d = %.2f\n", x, y, (float)x / y);

    float f = 65.78f;
    printf("float -> int       : %.2f -> %d\n", f, (int)f);

    char ch = 'A';
    printf("char -> int        : '%c' -> %d\n", ch, (int)ch);

    int n = 98;
    printf("int -> char        : %d -> '%c'\n", n, (char)n);

    printf("char -> float      : '%c' -> %.2f\n", ch, (float)ch);
    return 0;
}
