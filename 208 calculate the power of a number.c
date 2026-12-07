#include <stdio.h>
int main(void) {
    double base, result = 1.0;
    int exponent;
    scanf("%lf %d", &base, &exponent);

    int power = exponent < 0 ? -exponent : exponent;
    for (int i = 0; i < power; i++) result *= base;
    if (exponent < 0) {
        if (result == 0) { puts("Undefined"); return 1; }
        result = 1.0 / result;
    }

    printf("%g\n", result);
    return 0;
}
