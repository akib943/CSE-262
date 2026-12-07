#include <stdio.h>
int main(void) {
    long long n, reversed = 0;
    scanf("%lld", &n);
    int sign = n < 0 ? -1 : 1;
    if (n < 0) n = -n;

    do {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    } while (n != 0);

    printf("%lld\n", sign * reversed);
    return 0;
}
