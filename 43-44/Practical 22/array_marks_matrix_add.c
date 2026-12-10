/* Practical 22: Marks in 1D array (total, average, highest, lowest)
                 and matrix addition using 2D arrays */
#include <stdio.h>

int main(void)
{
    int n, i, j, r, c;
    float marks[100], total = 0, high, low;

    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks of %d students: ", n);
    for (i = 0; i < n; i++)
        scanf("%f", &marks[i]);

    high = low = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low)  low  = marks[i];
    }
    printf("Total = %.2f\nAverage = %.2f\nHighest = %.2f\nLowest = %.2f\n",
           total, total / n, high, low);

    /* Matrix addition */
    int A[10][10], B[10][10], S[10][10];
    printf("\nEnter rows and columns of matrices: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements of matrix A:\n");
    for (i = 0; i < r; i++) for (j = 0; j < c; j++) scanf("%d", &A[i][j]);
    printf("Enter elements of matrix B:\n");
    for (i = 0; i < r; i++) for (j = 0; j < c; j++) scanf("%d", &B[i][j]);

    printf("Sum matrix (A + B):\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            S[i][j] = A[i][j] + B[i][j];
            printf("%5d", S[i][j]);
        }
        printf("\n");
    }
    return 0;
}
