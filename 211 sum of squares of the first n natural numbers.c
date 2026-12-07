#include <stdio.h>
int main(void) {
    long long n;
    scanf("%lld", &n);
    if (n < 0) return 1;
    printf("%lld\n", n * (n + 1) * (2 * n + 1) / 6);
    return 0;
}
