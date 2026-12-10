#include <stdio.h>

unsigned int sumDigits(unsigned int n)
{
    if (n == 0)
        return 0;
    return n % 10 + sumDigits(n / 10);
}

int main(void)
{
    unsigned int n;

    printf("Enter a non-negative integer: ");
    if (scanf("%u", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Sum of digits = %u\n", sumDigits(n));
    return 0;
}
