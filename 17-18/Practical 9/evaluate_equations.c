/* Practical 9: Evaluate equations using math.h */
#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, b, c, p, A;

    printf("Enter initial velocity u, acceleration a and time t: ");
    scanf("%f %f %f", &u, &a, &t);
    printf("(i)  V = u + at          = %.2f\n", u + a * t);
    printf("(ii) S = ut + 1/2 at^2   = %.2f\n", u * t + 0.5f * a * pow(t, 2));

    printf("\nEnter a, b, c for T = 2a + sqrt(b) + 9c: ");
    scanf("%f %f %f", &A, &b, &c);
    printf("(iii) T = %.2f\n", 2 * A + sqrt(b) + 9 * c);

    printf("\nEnter b and p for H = sqrt(b^2 + p^2): ");
    scanf("%f %f", &b, &p);
    printf("(iv) H = %.2f\n", sqrt(b * b + p * p));
    return 0;
}
