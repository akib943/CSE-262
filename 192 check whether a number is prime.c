#include <stdio.h>
int main(void) {
    long long n;
    scanf("%lld", &n);
    int prime = n >= 2;
    for (long long i = 2; prime && i <= n / i; i++)
        if (n % i == 0) prime = 0;
    puts(prime ? "Prime" : "Not prime");
    return 0;
}
