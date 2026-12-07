#include <stdio.h>
int main(void) {
    long long n, original, reversed = 0;
    scanf("%lld", &n);
    original = n;
    if (n < 0) { puts("Not a palindrome"); return 0; }
    do {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    } while (n != 0);
    puts(original == reversed ? "Palindrome" : "Not a palindrome");
    return 0;
}
