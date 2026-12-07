#include <stdio.h>

int main(void) {
    int rows, cols, a[100][100], zeros = 0, nonzeros = 0;
    scanf("%d %d", &rows, &cols);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 0) zeros++;
            else nonzeros++;
        }
    }

    printf("Zero elements: %d\nNon-zero elements: %d\n", zeros, nonzeros);
    return 0;
}
