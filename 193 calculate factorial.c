#include <stdio.h>
int main(void) {
    int n;
    unsigned long long fact = 1;
    scanf("%d", &n);
    if (n < 0 || n > 20) { puts("Enter a number from 0 to 20"); return 1; }
    for (int i = 2; i <= n; i++) fact *= i;
    printf("%llu\n", fact);
    return 0;
}
