#include <stdio.h>

int main(void) {
    int rows, cols, a[100][100];
    scanf("%d %d", &rows, &cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    for (int j = 0; j < cols; j++) {
        int sum = 0;
        for (int i = 0; i < rows; i++) sum += a[i][j];
        printf("Column %d sum: %d\n", j + 1, sum);
    }
    return 0;
}
