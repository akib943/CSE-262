#include <stdio.h>

int arrayMaximum(int a[], int n) {
    int maximum = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > maximum) maximum = a[i];
    return maximum;
}

int main(void) {
    int n, a[100];
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;

    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Maximum: %d\n", arrayMaximum(a, n));
    return 0;
}
