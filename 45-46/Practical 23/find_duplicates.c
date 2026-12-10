/* Practical 23: Find all duplicate elements in an array */
#include <stdio.h>

int main(void)
{
    int n, i, j, arr[100], visited[100] = {0}, found = 0, count;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements:\n");
    for (i = 0; i < n; i++) {
        if (visited[i]) continue;
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1) {
            printf("%d appears %d times\n", arr[i], count);
            found = 1;
        }
    }
    if (!found)
        printf("No duplicates found.\n");
    return 0;
}
