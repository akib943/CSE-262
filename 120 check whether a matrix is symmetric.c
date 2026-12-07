#include <stdio.h>

int main(void) {
    int a[10][10], n, symmetric = 1;

    printf("Enter square matrix size: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i][j] != a[j][i])
                symmetric = 0;

    if (symmetric)
        printf("It is a symmetric matrix.\n");
    else
        printf("It is not a symmetric matrix.\n");

    return 0;
}
