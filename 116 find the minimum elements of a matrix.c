#include <stdio.h>

int main(void) {
    int a[10][10], r, c;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter matrix elements:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    int min = a[0][0];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (a[i][j] < min)
                min = a[i][j];

    printf("Minimum element = %d\n", min);
    return 0;
}
