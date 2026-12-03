#include <stdio.h>

int x = 100;

void display() {
    static int count = 0;

    count++;

    printf("Static count = %d\n", count);
}

int main() {

    auto int a = 10;
    register int b = 20;
    extern int x;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", b);
    printf("Extern variable = %d\n", x);

    display();
    display();
    display();

    return 0;
}