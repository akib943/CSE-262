#include <stdio.h>
int main(void) {
    int n;
    unsigned long long a = 0, b = 1;
    scanf("%d", &n);
    if (n < 1 || n > 94) return 1;
    for (int i = 0; i < n; i++) {
        printf("%llu ", a);
        unsigned long long next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
