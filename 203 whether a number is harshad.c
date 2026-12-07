#include <stdio.h>
int main(void) {
    int n, temp, sum = 0;
    scanf("%d", &n);
    if (n <= 0) { puts("Not a Harshad number"); return 0; }

    temp = n;
    while (temp > 0) { sum += temp % 10; temp /= 10; }
    puts(n % sum == 0 ? "Harshad number" : "Not a Harshad number");
    return 0;
}
