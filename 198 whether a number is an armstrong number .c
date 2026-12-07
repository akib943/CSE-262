#include <stdio.h>
#include <math.h>
int main(void) {
    long long n, temp;
    scanf("%lld", &n);
    if (n < 0) { puts("Not an Armstrong number"); return 0; }

    temp = n;
    int digits = 0;
    do { digits++; temp /= 10; } while (temp != 0);

    temp = n;
    long long sum = 0;
    do {
        int digit = (int)(temp % 10);
        sum += (long long)round(pow(digit, digits));
        temp /= 10;
    } while (temp != 0);

    puts(sum == n ? "Armstrong number" : "Not an Armstrong number");
    return 0;
}
