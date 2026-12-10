/* Practical 2: Print "Hello, C!" and experiment with main() and basic syntax */
#include <stdio.h>

// main() is the entry point of every C program
int main(void)
{
    // A single-line comment: printf prints formatted text
    printf("Hello, C!\n");

    /* A multi-line comment:
       Escape sequences like \n (new line) and \t (tab) control formatting */
    printf("Welcome\tto\tC Programming\n");

    printf("This program has %d printf statements.\n", 3);

    return 0;   // returning 0 means successful execution
}
