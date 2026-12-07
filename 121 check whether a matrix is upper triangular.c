#include <stdio.h>

int main(void) {
    int n, a[100][100], upper = 1;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (int i = 1; i < n; i++)
        for (int j = 0; j < i; j++)
            if (a[i][j] != 0) upper = 0;

    printf("%s\n", upper ? "Upper triangular" : "Not upper triangular");
    return 0;
}
