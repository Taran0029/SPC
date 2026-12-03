#include <stdio.h>

struct Employee {

    int id;
    char name[50];
    float salary[3];

};

int main() {

    struct Employee e;
    int i;
    float total = 0;

    printf("Enter employee ID: ");
    scanf("%d", &e.id);

    printf("Enter employee name: ");
    scanf("%49s", e.name);

    printf("Enter salary for three months:\n");

    for(i = 0; i < 3; i++) {

        scanf("%f", &e.salary[i]);

        total = total + e.salary[i];
    }

    printf("\nEmployee Details:\n");

    printf("ID = %d\n", e.id);
    printf("Name = %s\n", e.name);

    printf("Total salary = %.2f", total);

    return 0;
}