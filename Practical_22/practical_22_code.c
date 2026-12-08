#include <stdio.h>

int main(void) {
    int n, marks[100], total = 0, highest, lowest;
    int r, c, A[10][10], B[10][10], C[10][10];

    printf("Enter number of students (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;

    for (int i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
    highest = lowest = marks[0];
    for (int i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n",
           total, (float)total / n, highest, lowest);

    printf("\nEnter rows and columns for matrix addition (max 10): ");
    scanf("%d %d", &r, &c);
    if (r < 1 || r > 10 || c < 1 || c > 10) return 0;
    printf("Enter matrix A:\n");
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &A[i][j]);
    printf("Enter matrix B:\n");
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &B[i][j]);
    printf("A + B =\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) { C[i][j] = A[i][j] + B[i][j]; printf("%d\t", C[i][j]); }
        printf("\n");
    }
    return 0;
}
