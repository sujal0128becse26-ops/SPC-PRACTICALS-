/* Practical 16: Star patterns
   a)  *              b)      *
       * *                  * *
       * * *              * * *   ... (6 rows)
*/
#include <stdio.h>

int main(void)
{
    int n = 6, i, j;

    printf("a)\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nb)\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
