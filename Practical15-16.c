#include <stdio.h>

int main() {
    int a, b, c, max;
    float x = 10.75;
    int y;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a>b && a>c) ? a : (b>c ? b : c);

    printf("Maximum = %d\n", max);

    y = (int)x;

    printf("Float value = %.2f\n", x);
    printf("Integer value = %d\n", y);

    return 0;
}