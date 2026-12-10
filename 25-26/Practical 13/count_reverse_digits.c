/* Practical 13: Count digits and reverse a number */
#include <stdio.h>

int main(void)
{
    long num, n, rev = 0;
    int count = 0;

    printf("Enter a number: ");
    scanf("%ld", &num);

    n = (num < 0) ? -num : num;
    if (n == 0) count = 1;

    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
        count++;
    }
    if (num < 0) rev = -rev;

    printf("Number of digits = %d\n", count);
    printf("Reverse          = %ld\n", rev);
    return 0;
}
