#include <stdio.h>

struct Student {
    char name[50];
    int rollNo;
    float marks;
};

int main(void) {
    struct Student students[50];
    int n;
    printf("Enter number of students (1-50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) return 0;

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d name: ", i + 1);
        scanf(" %49[^\n]", students[i].name);
        printf("Roll number and marks: ");
        scanf("%d %f", &students[i].rollNo, &students[i].marks);
    }

    printf("\nStudent Records\n");
    for (int i = 0; i < n; i++)
        printf("Name: %s | Roll No: %d | Marks: %.2f\n",
               students[i].name, students[i].rollNo, students[i].marks);
    return 0;
}
