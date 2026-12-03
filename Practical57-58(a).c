#include <stdio.h>

struct Employee {

    int id;
    char name[50];
    float salary;

};

int main() {

    struct Employee e[5];
    int i;

    for(i = 0; i < 5; i++) {

        printf("\nEnter employee details:\n");

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf("%49s", e[i].name);

        printf("Enter salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < 5; i++) {

        printf("\nID = %d\n", e[i].id);
        printf("Name = %s\n", e[i].name);
        printf("Salary = %.2f\n", e[i].salary);
    }

    return 0;
}