#include <stdio.h>
int main(void) {
    int n, temp, sum = 0, product = 1;
    scanf("%d", &n);
    if (n < 0) { puts("Not a spy number"); return 0; }

    temp = n;
    do {
        int d = temp % 10;
        sum += d;
        product *= d;
        temp /= 10;
    } while (temp > 0);

    puts(sum == product ? "Spy number" : "Not a spy number");
    return 0;
}
