#include <stdio.h>

unsigned long long fibonacci(unsigned int n)
{
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void)
{
    unsigned int terms;

    printf("Enter the number of terms (1 to 94): ");
    if (scanf("%u", &terms) != 1 || terms < 1 || terms > 94) {
        printf("Invalid input.\n");
        return 1;
    }

    for (unsigned int i = 0; i < terms; i++)
        printf("%llu ", fibonacci(i));

    printf("\n");
    return 0;
}
