#include <stdio.h>
int main(void) {
    long long n, square, sum = 0;
    scanf("%lld", &n);
    if (n < 0) { puts("Not a neon number"); return 0; }

    square = n * n;
    do { sum += square % 10; square /= 10; } while (square != 0);
    puts(sum == n ? "Neon number" : "Not a neon number");
    return 0;
}
