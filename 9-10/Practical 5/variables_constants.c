/* Practical 5: Variables, constants, naming conventions and scope */
#include <stdio.h>

#define MAX_MARKS 100          /* symbolic constant */
int globalCount = 10;          /* global variable: visible in whole file */

int main(void)
{
    int rollNo = 128;          /* camelCase name */
    float student_cgpa = 8.75f;/* snake_case name */
    char grade = 'A';
    const float PI = 3.14f;    /* constant: cannot be modified */
    /* int 2value;  -> invalid: identifier cannot start with a digit */
    /* int float;   -> invalid: keywords cannot be identifiers   */

    printf("Roll No      : %d\n", rollNo);
    printf("CGPA         : %.2f\n", student_cgpa);
    printf("Grade        : %c\n", grade);
    printf("PI (const)   : %.2f\n", PI);
    printf("MAX_MARKS    : %d\n", MAX_MARKS);
    printf("Global count : %d\n", globalCount);

    {   /* inner block - new scope */
        int globalCount = 99;  /* local variable hides the global one */
        int blockVar = 5;
        printf("\nInside block: globalCount = %d, blockVar = %d\n", globalCount, blockVar);
    }
    /* blockVar is not accessible here */
    printf("Outside block: globalCount = %d\n", globalCount);
    return 0;
}
