/* Practical 3: Macros and preprocessor directives */
#include <stdio.h>

#define PI 3.14159                        /* constant macro */
#define COLLEGE "Chitkara University"     /* string macro */
#define SQUARE(x) ((x) * (x))             /* function-like macro */
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
    float r = 5.0f;

    printf("College   : %s\n", COLLEGE);
    printf("Area of circle (r = %.1f) = %.2f\n", r, PI * SQUARE(r));
    printf("Square of 7 = %d\n", SQUARE(7));
    printf("Max of 12 and 25 = %d\n", MAX(12, 25));

    // printf("This line is commented, so it will NOT run\n");
    /* printf("This block is also ignored by the compiler\n"); */

    printf("Comments are removed by the preprocessor before compilation.\n");
    return 0;
}
