#include <stdio.h>
int isPalindrome(int n) {
    if (n < 0) return 0;
    int original = n;
    long long reversed = 0;
    do {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    } while (n != 0);
    return reversed == original;
}

int main(void) {
    int n;
    scanf("%d", &n);
    puts(isPalindrome(n) ? "Palindrome" : "Not a palindrome");
    return 0;
}
