#include <stdio.h>
int main(void) {
    long long n;
    scanf("%lld", &n);
    if (n < 0) return 1;
    long long sum = n * (n + 1) / 2;
    printf("%lld\n", sum * sum);
    return 0;
}
