#include <stdio.h>

int arraySum(int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += a[i];
    return sum;
}

int main(void) {
    int n, a[100];
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;

    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Sum: %d\n", arraySum(a, n));
    return 0;
}
