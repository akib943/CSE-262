#include <stdio.h>

long long power(long long base, unsigned int exponent)
{
    if (exponent == 0)
        return 1;
    return base * power(base, exponent - 1);
}

int main(void)
{
    long long base;
    unsigned int exponent;

    printf("Enter the base and a non-negative exponent: ");
    if (scanf("%lld %u", &base, &exponent) != 2 || exponent > 20) {
        printf("Invalid input. The exponent must be from 0 to 20.\n");
        return 1;
    }

    printf("Result = %lld\n", power(base, exponent));
    return 0;
}
