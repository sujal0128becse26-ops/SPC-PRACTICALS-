/* Practical 21: Storage classes - auto, static, register, extern */
#include <stdio.h>

extern int sharedValue;     /* declaration only - defined at bottom of file */

void counterDemo(void)
{
    auto int autoCount = 0;      /* re-created every call */
    static int staticCount = 0;  /* initialised once, retains value */
    autoCount++;
    staticCount++;
    printf("auto = %d, static = %d\n", autoCount, staticCount);
}

int main(void)
{
    int i;

    printf("--- auto vs static (function called 3 times) ---\n");
    for (i = 1; i <= 3; i++)
        counterDemo();

    printf("\n--- register ---\n");
    register int r;
    int sum = 0;
    for (r = 1; r <= 100; r++)
        sum += r;
    printf("Sum 1..100 using register loop variable = %d\n", sum);
    /* printf("%p", &r);  -> error: cannot take address of register variable */

    printf("\n--- extern ---\n");
    printf("sharedValue (extern) = %d\n", sharedValue);
    sharedValue += 50;
    printf("After modifying      = %d\n", sharedValue);
    return 0;
}

int sharedValue = 100;      /* actual definition of the extern variable */
