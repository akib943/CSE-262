#include <stdio.h>
int main(void) {
    long long a, b, x, y;
    scanf("%lld %lld", &a, &b);
    x = a < 0 ? -a : a;
    y = b < 0 ? -b : b;
    long long p = x, q = y;
    while (q != 0) {
        long long r = p % q;
        p = q;
        q = r;
    }
    printf("%lld\n", p == 0 ? 0 : (x / p) * y);
    return 0;
}
