#include <stdio.h>
int main(void) {
    long long n;
    int product = 1;
    scanf("%lld", &n);
    if (n < 0) n = -n;

    do {
        product *= n % 10;
        n /= 10;
    } while (n > 0);

    printf("%d\n", product);
    return 0;
}
