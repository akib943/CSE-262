#include <stdio.h>

long long integerPower(int base, int exponent) {
    long long result = 1;
    for (int i = 0; i < exponent; i++) result *= base;
    return result;
}

int isArmstrong(int n) {
    if (n < 0) return 0;

    int temp = n, digits = 0;
    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = n;
    long long sum = 0;
    do {
        sum += integerPower(temp % 10, digits);
        temp /= 10;
    } while (temp != 0);

    return sum == n;
}

int main(void) {
    int n;
    scanf("%d", &n);
    puts(isArmstrong(n) ? "Armstrong number" : "Not an Armstrong number");
    return 0;
}
