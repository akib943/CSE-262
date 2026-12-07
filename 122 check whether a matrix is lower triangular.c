#include <stdio.h>

int main(void) {
    int n, a[100][100], lower = 1;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i][j] != 0) lower = 0;

    printf("%s\n", lower ? "Lower triangular" : "Not lower triangular");
    return 0;
}
