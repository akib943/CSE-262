#include <stdio.h>
#include <math.h>
int main(void) {
    long long n;
    scanf("%lld", &n);
    if (n < 0) { puts("Not a perfect square"); return 0; }

    long long root = (long long)sqrt((double)n);
    while (root * root < n) root++;
    while (root * root > n) root--;
    puts(root * root == n ? "Perfect square" : "Not a perfect square");
    return 0;
}
