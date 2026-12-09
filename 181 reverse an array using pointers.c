#include <stdio.h>

int main(void)
{
    int array[100], n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int *p = array; p < array + n; p++)
        scanf("%d", p);

    int *left = array;
    int *right = array + n - 1;

    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }

    printf("Reversed array: ");
    for (int *p = array; p < array + n; p++)
        printf("%d ", *p);

    return 0;
}
