#include <stdio.h>

int main() {
    int a = 10, b = 5;

    printf("Addition = %d\n", a+b);
    printf("Subtraction = %d\n", a-b);
    printf("Multiplication = %d\n", a*b);
    printf("Division = %d\n", a/b);
    printf("Modulus = %d\n", a%b);

    printf("Greater = %d\n", a>b);
    printf("Equal = %d\n", a==b);

    printf("Logical AND = %d\n", a>b && b>0);
    printf("Logical OR = %d\n", a>b || b<0);

    a++;
    printf("Increment = %d\n", a);

    a--;
    printf("Decrement = %d\n", a);

    a += 5;
    printf("Assignment = %d\n", a);

    printf("Bitwise AND = %d\n", a&b);
    printf("Bitwise OR = %d\n", a|b);

    return 0;
}