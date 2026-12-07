int main(void) {
    char s[200];
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    int palindrome = 1;
    int len = (int)strlen(s);
    for (int i = 0; i < len / 2; i++)
        if (s[i] != s[len - 1 - i]) palindrome = 0;

    puts(palindrome ? "Palindrome" : "Not a palindrome");
    return 0;
}
