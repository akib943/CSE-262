#include <stdio.h>

void hanoi(int n, char from, char to, char auxiliary) {
    if (n == 0) return;
    hanoi(n - 1, from, auxiliary, to);
    printf("Move disk %d from %c to %c\n", n, from, to);
    hanoi(n - 1, auxiliary, to, from);
}

int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 1) return 1;
    hanoi(n, 'A', 'C', 'B');
    return 0;
}
