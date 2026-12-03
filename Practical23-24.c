#include <stdio.h>

int main() {
    int n, temp, digit, sum = 0;
    int count = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while(temp > 0) {
        count++;
        temp = temp / 10;
    }

    temp = n;

    while(temp > 0) {
        digit = temp % 10;
        power = 1;

        for(i = 1; i <= count; i++) {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if(sum == n)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}