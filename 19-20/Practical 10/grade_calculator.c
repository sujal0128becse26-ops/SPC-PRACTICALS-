/* Practical 10: Grade using else-if ladder and remarks using switch */
#include <stdio.h>

int main(void)
{
    float marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks!\n");
        return 1;
    }
    else if (marks >= 90) grade = 'A';
    else if (marks >= 75) grade = 'B';
    else if (marks >= 60) grade = 'C';
    else if (marks >= 50) grade = 'D';
    else grade = 'F';

    printf("Grade: %c\n", grade);

    switch (grade) {
        case 'A': printf("Remark: Excellent!\n"); break;
        case 'B': printf("Remark: Very Good\n"); break;
        case 'C': printf("Remark: Good\n"); break;
        case 'D': printf("Remark: Pass - needs improvement\n"); break;
        default : printf("Remark: Fail - work harder\n");
    }
    return 0;
}
