#include <stdio.h>

void displaySum(int a, int b) {
    printf("Sum: %d\n", a + b);
}

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    displaySum(a, b);
    return 0;
}
