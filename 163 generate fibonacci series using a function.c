#include <stdio.h>

void printFibonacci(int terms) {
    unsigned long long a = 0, b = 1;
    for (int i = 0; i < terms; i++) {
        printf("%llu ", a);
        unsigned long long next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
}

int main(void) {
    int terms;
    scanf("%d", &terms);
    if (terms < 1 || terms > 94) return 1;
    printFibonacci(terms);
    return 0;
}
