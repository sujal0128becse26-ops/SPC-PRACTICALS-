/* Practical 4: Input name, age and marks of three subjects and print formatted */
#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3, total, avg;

    printf("Enter name: ");
    scanf(" %49[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    avg = total / 3;

    printf("\n========== STUDENT DETAILS ==========\n");
    printf("%-12s: %s\n", "Name", name);
    printf("%-12s: %d\n", "Age", age);
    printf("%-12s: %6.2f\n", "Subject 1", m1);
    printf("%-12s: %6.2f\n", "Subject 2", m2);
    printf("%-12s: %6.2f\n", "Subject 3", m3);
    printf("-------------------------------------\n");
    printf("%-12s: %6.2f\n", "Total", total);
    printf("%-12s: %6.2f\n", "Average", avg);
    printf("=====================================\n");
    return 0;
}
