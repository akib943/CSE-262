#include <stdio.h>

int main(void)
{
    int number = 25;
    int *pointer = &number;
    int **pointer_to_pointer = &pointer;

    printf("number = %d\n", number);
    printf("*pointer = %d\n", *pointer);
    printf("**pointer_to_pointer = %d\n", **pointer_to_pointer);

    **pointer_to_pointer = 50;
    printf("Updated number = %d\n", number);

    return 0;
}
