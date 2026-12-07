#include <stdio.h>
#include <math.h>
int main(void) {
    long long n, temp, sum = 0;
    scanf("%lld", &n);
    if (n < 0) { puts("Not a Disarium number"); return 0; }

    temp = n;
    int digits = 0;
    do { digits++; temp /= 10; } while (temp > 0);

    temp = n;
    for (int position = digits; position > 0; position--) {
        int divisor = 1;
        for (int i = 1; i < position; i++) divisor *= 10;
        int digit = (int)(temp / divisor);
        sum += (long long)round(pow(digit, position));
        temp %= divisor;
    }

    puts(sum == n ? "Disarium number" : "Not a Disarium number");
    return 0;
}
