#include <stdio.h>

double power(double base, int exponent) {
    double result = 1.0;
    int count = exponent < 0 ? -exponent : exponent;

    for (int i = 0; i < count; i++) result *= base;
    return exponent < 0 ? 1.0 / result : result;
}

int main(void) {
    double base;
    int exponent;
    scanf("%lf %d", &base, &exponent);

    if (base == 0 && exponent < 0) {
        puts("Undefined");
        return 1;
    }
    printf("%g\n", power(base, exponent));
    return 0;
}
