#include <stdio.h>

int main(void) {
    int rows, cols, a[100][100];
    scanf("%d %d", &rows, &cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < rows; i++) {
        int sum = 0;
        for (int j = 0; j < cols; j++) sum += a[i][j];
        printf("Row %d sum: %d\n", i + 1, sum);
    }
    return 0;
}
