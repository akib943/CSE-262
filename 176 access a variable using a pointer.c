#include <stdio.h>

int main(void) {
    int value;
    scanf("%d", &value);

    int *ptr = &value;
    printf("Value: %d\n", *ptr);
    return 0;
}
