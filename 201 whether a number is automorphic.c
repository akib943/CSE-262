#include <stdio.h>
int main(void) {
    long long n, square, place = 1;
    scanf("%lld", &n);
    if (n < 0 || n > 1000000000LL) {
        puts("Enter a number from 0 to 1000000000");
        return 1;
    }
    square = n * n;
    for (long long t = n; t > 0; t /= 10) place *= 10;
    puts(square % place == n ? "Automorphic number" : "Not an automorphic number");
    return 0;
}
