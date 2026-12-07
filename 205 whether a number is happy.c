#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    if (n <= 0) { puts("Not a happy number"); return 0; }

    while (n != 1 && n != 4) {
        int sum = 0;
        while (n > 0) {
            int d = n % 10;
            sum += d * d;
            n /= 10;
        }
        n = sum;
    }

    puts(n == 1 ? "Happy number" : "Not a happy number");
    return 0;
}
