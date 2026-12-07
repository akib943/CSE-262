#include <stdio.h>
int main(void) {
    long long n, temp, sum = 0;
    scanf("%lld", &n);
    if (n < 0) { puts("Not a Strong number"); return 0; }

    temp = n;
    do {
        int d = (int)(temp % 10), fact = 1;
        for (int i = 2; i <= d; i++) fact *= i;
        sum += fact;
        temp /= 10;
    } while (temp != 0);

    puts(sum == n ? "Strong number" : "Not a Strong number");
    return 0;
}
