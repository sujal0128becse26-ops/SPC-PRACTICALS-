/* Practical 20: User-defined functions - factorial, prime check, swap */
#include <stdio.h>

long long factorial(int n);
int  isPrime(int n);
void swap(int *x, int *y);   /* call by reference */

int main(void)
{
    int n, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    if (n < 0) printf("Factorial of negative number does not exist.\n");
    else printf("(a) %d! = %lld\n", n, factorial(n));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &n);
    printf("(b) %d is %s\n", n, isPrime(n) ? "Prime" : "Not Prime");

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("(c) Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("    After swap : a = %d, b = %d\n", a, b);
    return 0;
}

long long factorial(int n)
{
    long long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f *= i;
    return f;
}

int isPrime(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *x, int *y)
{
    int t = *x;
    *x = *y;
    *y = t;
}
