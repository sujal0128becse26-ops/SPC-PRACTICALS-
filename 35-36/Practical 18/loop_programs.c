/* Practical 18: (a) first 10 Fibonacci (b) sum of even numbers till N
                 (c) break, continue and goto */
#include <stdio.h>

int main(void)
{
    int i, n, a = 0, b = 1, t;
    long sum = 0;

    /* (a) */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", a);
        t = a + b; a = b; b = t;
    }

    /* (b) */
    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers till %d = %ld\n", n, sum);

    /* (c) break */
    printf("\n(c) break   : printing 1-10 but stop at 6 -> ");
    for (i = 1; i <= 10; i++) {
        if (i == 6) break;
        printf("%d ", i);
    }

    /* continue */
    printf("\n    continue: printing 1-10 skipping multiples of 3 -> ");
    for (i = 1; i <= 10; i++) {
        if (i % 3 == 0) continue;
        printf("%d ", i);
    }

    /* goto */
    printf("\n    goto    : counting 1-5 using goto -> ");
    i = 1;
loop:
    printf("%d ", i);
    i++;
    if (i <= 5) goto loop;
    printf("\n");
    return 0;
}
