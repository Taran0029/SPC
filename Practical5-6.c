#include <stdio.h>

#define PI 3.14
#define SQUARE(x) (x*x)

int main() {
    int a = 5;

    printf("Value of PI = %.2f\n", PI);
    printf("Square = %d\n", SQUARE(a));

    return 0;
}