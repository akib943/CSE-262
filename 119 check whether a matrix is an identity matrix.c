#include <stdio.h>

int main(void) {
    int a[10][10], n, identity = 1;

    printf("Enter square matrix size: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if ((i == j && a[i][j] != 1) ||
                (i != j && a[i][j] != 0))
                identity = 0;

    if (identity)
        printf("It is an identity matrix.\n");
    else
        printf("It is not an identity matrix.\n");

    return 0;
}
