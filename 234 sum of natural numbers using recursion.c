#include <stdio.h>

unsigned long long sumNatural(unsigned int n)
{
    if (n == 0)
        return 0;
    return n + sumNatural(n - 1);
}

int main(void)
{
    unsigned int n;

    printf("Enter a number from 0 to 10000: ");
    if (scanf("%u", &n) != 1 || n > 10000) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Sum = %llu\n", sumNatural(n));
    return 0;
}
