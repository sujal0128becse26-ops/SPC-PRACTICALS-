/* Practical 7: All types of operators in C */
#include <stdio.h>

int main(void)
{
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\n--- Arithmetic ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    if (b != 0) printf("a / b = %d\na %% b = %d\n", a / b, a % b);

    printf("\n--- Relational (1 = true, 0 = false) ---\n");
    printf("a > b : %d\na < b : %d\na == b: %d\na != b: %d\n", a > b, a < b, a == b, a != b);

    printf("\n--- Logical ---\n");
    printf("(a > 0) && (b > 0) : %d\n", (a > 0) && (b > 0));
    printf("(a > 0) || (b < 0) : %d\n", (a > 0) || (b < 0));
    printf("!(a == b)          : %d\n", !(a == b));

    printf("\n--- Assignment ---\n");
    int c = a;  printf("c = a   -> %d\n", c);
    c += b;     printf("c += b  -> %d\n", c);
    c -= 2;     printf("c -= 2  -> %d\n", c);
    c *= 2;     printf("c *= 2  -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    int x = 5;
    printf("x = 5, x++ = %d, ", x++);
    printf("now x = %d\n", x);
    printf("++x = %d\n", ++x);
    printf("x-- = %d, ", x--);
    printf("now x = %d\n", x);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
