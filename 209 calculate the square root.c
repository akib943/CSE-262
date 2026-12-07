#include <stdio.h>
#include <math.h>
int main(void) {
    double n;
    scanf("%lf", &n);
    if (n < 0) { puts("Cannot calculate the real square root of a negative number"); return 1; }
    printf("%g\n", sqrt(n));
    return 0;
}
