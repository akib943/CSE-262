#include <stdio.h>

int main(void) {
    int value = 25;
    int *ptr = &value;

    printf("Value: %d\n", value);
    printf("Address: %p\n", (void *)ptr);
    printf("Value through pointer: %d\n", *ptr);
    return 0;
}
