#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salaries[3];
};

int main(void) {
    struct Employee employees[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEmployee %d ID: ", i + 1);
        scanf("%d", &employees[i].id);
        printf("Name: ");
        scanf(" %49[^\n]", employees[i].name);
        printf("Enter salary for 3 months: ");
        for (int j = 0; j < 3; j++) scanf("%f", &employees[i].salaries[j]);
    }

    printf("\nEmployee Information\n");
    for (int i = 0; i < 5; i++) {
        float total = 0;
        printf("ID: %d | Name: %s | Salaries: ", employees[i].id, employees[i].name);
        for (int j = 0; j < 3; j++) {
            printf("%.2f ", employees[i].salaries[j]);
            total += employees[i].salaries[j];
        }
        printf("| Total: %.2f\n", total);
    }
    return 0;
}
