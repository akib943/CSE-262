#include <stdio.h>

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);

    int *p = &a, *q = &b;
    printf("Sum: %d\n", *p + *q);
    return 0;
}
