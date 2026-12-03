#include <stdio.h>

struct Student {

    int roll;
    char name[50];
    float marks;

};

int main() {

    struct Student s[3];
    int i;

    for(i = 0; i < 3; i++) {

        printf("Enter student details:\n");

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter name: ");
        scanf("%49s", s[i].name);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nStudent Details:\n");

    for(i = 0; i < 3; i++) {

        printf("\nRoll Number = %d\n", s[i].roll);
        printf("Name = %s\n", s[i].name);
        printf("Marks = %.2f\n", s[i].marks);
    }

    return 0;
}