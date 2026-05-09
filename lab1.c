#include <stdio.h>
#include <stdlib.h>

struct Employee {
    int emp_id;
    char name[30];
    float salary;
};

int main() {
    int n;
    printf("Enter the number of employees: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of employees!\n");
        return 1;
    }

    struct Employee* e = (struct Employee*) malloc(n * sizeof(struct Employee));

    if (e == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for employee %d\n", i + 1);

        printf("Employee ID: ");
        scanf("%d", &e[i].emp_id);

        printf("Name: ");
        scanf(" %[^\n]", e[i].name);  // reads full name

        printf("Salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\nEmployee Details:\n");
    for (int i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", e[i].emp_id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);
    }

    free(e);
    return 0;
}