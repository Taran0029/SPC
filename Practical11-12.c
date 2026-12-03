#include <stdio.h>

int main() {
    int a = 10;
    float b = 5.5;
    char c = 'A';
    double d = 12.345;

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Character = %c\n", c);
    printf("Double = %lf\n", d);

    printf("Size of int = %zu\n", sizeof(a));
    printf("Size of float = %zu\n", sizeof(b));
    printf("Size of char = %zu\n", sizeof(c));
    printf("Size of double = %zu\n", sizeof(d));

    return 0;
}