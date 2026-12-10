#include <stdio.h>

unsigned long long reverseNumber(unsigned int n, unsigned long long reversed)
{
    if (n == 0)
        return reversed;
    return reverseNumber(n / 10, reversed * 10 + n % 10);
}

int main(void)
{
    unsigned int n;

    printf("Enter a non-negative integer: ");
    if (scanf("%u", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Reversed number = %llu\n", reverseNumber(n, 0));
    return 0;
}
