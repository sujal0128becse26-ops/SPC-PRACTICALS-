/* Practical 6: Data types, type modifiers, sizeof() and arithmetic */
#include <stdio.h>

int main(void)
{
    printf("%-20s %s\n", "Data Type", "Size (bytes)");
    printf("----------------------------------\n");
    printf("%-20s %zu\n", "char", sizeof(char));
    printf("%-20s %zu\n", "short int", sizeof(short int));
    printf("%-20s %zu\n", "int", sizeof(int));
    printf("%-20s %zu\n", "unsigned int", sizeof(unsigned int));
    printf("%-20s %zu\n", "long int", sizeof(long int));
    printf("%-20s %zu\n", "long long int", sizeof(long long int));
    printf("%-20s %zu\n", "float", sizeof(float));
    printf("%-20s %zu\n", "double", sizeof(double));
    printf("%-20s %zu\n", "long double", sizeof(long double));

    int a = 17, b = 5;
    float x = 17.0f, y = 5.0f;
    unsigned int u = 4000000000u;
    long long big = 9000000000LL;

    printf("\nInteger arithmetic (a = %d, b = %d)\n", a, b);
    printf("a + b = %d\na - b = %d\na * b = %d\na / b = %d\na %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);
    printf("\nFloat arithmetic: x / y = %.2f\n", x / y);
    printf("unsigned int value = %u\n", u);
    printf("long long value    = %lld\n", big);
    return 0;
}
