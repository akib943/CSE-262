#include <stdio.h>

unsigned int gcd(unsigned int a, unsigned int b)
{
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

int main(void)
{
    unsigned int a, b;

    printf("Enter two non-negative integers: ");
    if (scanf("%u %u", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("GCD = %u\n", gcd(a, b));
    return 0;
}
