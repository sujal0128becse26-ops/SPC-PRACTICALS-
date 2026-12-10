/* Practical 12: Check Armstrong number using for loop */
#include <stdio.h>

int main(void)
{
    int num, temp, digits = 0, d, i;
    long sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp > 0; temp /= 10)      /* count digits */
        digits++;

    for (temp = num; temp > 0; temp /= 10) {    /* sum of powers */
        d = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++)
            power *= d;
        sum += power;
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is NOT an Armstrong number.\n", num);
    return 0;
}
