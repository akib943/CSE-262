#include <stdio.h>
int minimum(int a, int b) { return a < b ? a : b; }

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("Minimum: %d\n", minimum(a, b));
    return 0;
}
