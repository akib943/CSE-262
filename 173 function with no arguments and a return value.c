#include <stdio.h>

int getSum(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    return a + b;
}

int main(void) {
    printf("Sum: %d\n", getSum());
    return 0;
}
